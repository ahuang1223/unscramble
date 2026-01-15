#include <algorithm>
#include <iostream>
#include <string>
#include <random> 
#include <vector>

std::string getRandomWord(){
    std::vector<std::string> words;
    std::string newWords[] = {"apple", "banana", "cherry", "duran", "grapes", "strawberry", "math", "art", "english", "science", "history"};
    words.insert(words.end(), std::begin(newWords), std::end(newWords));
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(0,10);
    int randomIndex = dist(gen);
    return words[randomIndex];
}

std::string scrambleWord(std::string word){
    std::random_device rd;
    std::mt19937 gen(rd());
    std::shuffle(word.begin(), word.end(), gen);
    return word;
}


int main(){
    std::cout << "Unscramble this word\n";
    std::string actualWord = getRandomWord();
    std::string scrambledWord = scrambleWord(actualWord);
    std::cout << scrambledWord << '\n';
    std::string guessedWord;
    std::cin >> guessedWord;
    while (guessedWord != actualWord) {
        std::cout << "Try again\n";
        std::cin >> guessedWord;
    }
    std::cout << "Correct!\n";
    return 0;
}

