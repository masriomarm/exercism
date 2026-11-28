pub fn is_armstrong_number(num: u32) -> bool {
    if num == 0 {
        return true;
    }

    let num_vec: Vec<u64> = num
        .to_string()
        .chars()
        .map_while(|c| c.to_digit(10))
        .map(|c| c as u64)
        .collect();

    let vec_len = num_vec.len() as u32;
    let sum_actual: u64 = num_vec.iter().map(|val| val.pow(vec_len)).sum();

    if sum_actual == num as u64 {
        return true;
    } else {
        return false;
    }
}
