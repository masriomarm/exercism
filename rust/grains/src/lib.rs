pub fn square(s: u32) -> u64 {
    // unimplemented!("grains of rice on square {s}");
    // if s > 64 || s < 1 {
    //     panic!("Square must be between 1 and 64");
    // }
    // 2_u64.pow(s - 1)
    let err = "Square must be between 1 and 64";
    // less than 1 would under flow the sub operation and greater than 64 would overflow the shift left operation.
    1_u64.checked_shl(s.checked_sub(1).expect(err)).expect(err)
}

pub fn total() -> u64 {
    // unimplemented!();
    // (1..=64).into_iter().fold(0, |acc, val| acc + square(val))
    u64::MAX
}
