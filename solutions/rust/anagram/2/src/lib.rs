use std::collections::HashSet;

pub fn anagrams_for<'a>(word: &str, possible_anagrams: &[&'a str]) -> HashSet<&'a str> {
    let mut sortword = word.to_lowercase().chars().collect::<Vec<char>>();
    sortword.sort();
    let sortword = sortword;

    let mut anagrams = HashSet::new();
    possible_anagrams
        .iter()
        .filter(|&&wordinner| {
            if word.to_lowercase() == wordinner.to_lowercase() {
                return false;
            }
            let mut sortinner: Vec<char> = wordinner.to_lowercase().chars().collect::<Vec<char>>();
            sortinner.sort();
            let sortinner = sortinner;
            sortinner.eq(&sortword)
        })
        .for_each(|&matchword| {
            anagrams.insert(matchword);
        });

    return anagrams;
}
