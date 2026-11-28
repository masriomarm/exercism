pub fn is_armstrong_number(num: u32) -> bool {
    if num == 0 {
        return true;
    }

    let numstr = num.to_string();
    let numlen = numstr.len() as u32;

    num == numstr.chars().fold(0, |acc, val| {
        val.to_digit(10)
            .unwrap()
            .saturating_pow(numlen)
            .saturating_add(acc)
    })

    // num as u64
    //         == numstr.chars().fold(0, |acc, val| {
    //             acc + ((val.to_digit(10).unwrap() as u64).pow(numlen))
    //         })

    // let num_vec: Vec<u64> = num
    //     .to_string()
    //     .chars()
    //     .map_while(|c| c.to_digit(10))
    //     .map(|c| Into::<u64>::into(c))
    //     .collect();

    // let vec_len = num_vec.len() as u32;
    // let sum_actual: u64 = num_vec.iter().map(|val| val.pow(vec_len)).sum();

    // sum_actual == num as u64
}
