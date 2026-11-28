#[derive(PartialEq, Debug, Copy, Clone)]
pub struct Clock {
    hours: i32,
    minutes: i32,
}

macro_rules! clk {
    (0,0) => {
        Clock {
            hours: 0,
            minutes: 0,
        }
    };
}

impl Clock {
    const MINS_PER_HOUR: i32 = 60;
    pub fn new(hours: i32, minutes: i32) -> Self {
        clk!(0, 0).add_minutes(hours * Self::MINS_PER_HOUR + minutes)
    }

    pub fn add_minutes(&self, minutes: i32) -> Self {
        let clk = Clock { hours: 0, minutes };

        *self + clk
    }
    pub fn to_string(&self) -> String {
        format!("{:02}:{:02}", self.hours, self.minutes)
    }
}

impl std::ops::Add for Clock {
    type Output = Self;
    fn add(self, rhs: Self) -> Self {
        let mut minutes = self.minutes + (rhs.minutes);
        let mut hours = self.hours + (minutes / 60) + (rhs.hours);

        hours = hours % 24;
        minutes = minutes % 60;

        if minutes.is_negative() {
            hours -= 1;
            minutes += 60;
        }
        if hours.is_negative() {
            hours += 24;
        }
        Clock { hours, minutes }
    }
}
