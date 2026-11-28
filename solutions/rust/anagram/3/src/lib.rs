use std::collections::HashSet;

pub fn anagrams_for<'a>(word: &str, possible_anagrams: &[&'a str]) -> HashSet<&'a str> {
    let word_sorted = sort_word(word);
    let mut anagrams = HashSet::new();
    let filter_function = |word_inner: &str| -> bool {
        if (word_inner.len() != word.len()) || (word_inner.to_lowercase() == word.to_lowercase()) {
            return false;
        }
        sort_word(word_inner).eq(&word_sorted)
    };
    possible_anagrams
        .iter()
        .filter(|word_inner| filter_function(word_inner))
        .for_each(|&matchword| {
            anagrams.insert(matchword);
        });

    return anagrams;
}

fn sort_word(word: &str) -> Vec<char> {
    let mut wordsort: Vec<char> = word.to_lowercase().chars().collect();
    wordsort.sort();
    wordsort
}
