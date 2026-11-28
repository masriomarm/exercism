#[derive(Debug, Copy, Clone, PartialEq)]
pub struct Clock {
    hours: i32,
    minutes: i32,
}

impl Clock {
    pub fn new(hours: i32, minutes: i32) -> Self {
        let mut hours = hours + minutes / 60;
        let mut minutes = minutes % 60;
        hours = hours % 24;
        if minutes.is_negative() {
            minutes += 60;
            hours -= 1;
        }
        if hours.is_negative() {
            hours += 24;
        }
        Clock { hours, minutes }
    }

    pub fn add_minutes(&self, minutes: i32) -> Self {
        let clk = Clock { hours: 0, minutes };

        *self + clk
    }
    pub fn to_string(&self) -> String {
        format!("{:02}:{:02}", self.hours, self.minutes)
    }
}
// impl PartialEq for Clock {
//     fn eq(&self, other: &Self) -> bool {
//         self.hours == other.hours && self.minutes == other.minutes
//     }
// }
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
