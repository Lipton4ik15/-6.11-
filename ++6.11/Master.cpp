#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>
#include <windows.h>


void formatString(std::string& str) {
    if (str.empty()) {
        std::cout << "Строка пуста!" << std::endl;
        return;
    }

    bool newWord = true;
    for (char& c : str) {
        if (std::isalpha(c)) {
            if (newWord) {
                c = std::toupper(c);
                newWord = false;
            }
            else {
                c = std::tolower(c);
            }
        }
        else {
            newWord = true;
        }
    }


    if (!str.empty() && str.back() != '.') {
        str += '.';
    }
}

bool findWord(const std::string& sentence, const std::string& word) {
    return sentence.find(word) != std::string::npos;
}


bool findWordIgnoreCase(const std::string& sentence, const std::string& word) {
    std::string lowerSentence = sentence;
    std::string lowerWord = word;


    std::transform(lowerSentence.begin(), lowerSentence.end(), lowerSentence.begin(), ::tolower);
    std::transform(lowerWord.begin(), lowerWord.end(), lowerWord.begin(), ::tolower);

    return lowerSentence.find(lowerWord) != std::string::npos;
}

int main() {

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);


    std::string input;

    std::cout << "Введите предложение: ";
    std::getline(std::cin, input);

 
    formatString(input);

    if (!input.empty()) {
        std::cout << "Отформатированная строка: " << input << std::endl;

        std::string searchWord;
        std::cout << "Введите слово для поиска: ";
        std::getline(std::cin, searchWord);

    
        if (findWord(input, searchWord)) {
            std::cout << "Слово \"" << searchWord << "\" найдено (с учётом регистра)." << std::endl;
        }
        else {
            std::cout << "Слово \"" << searchWord << "\" не найдено (с учётом регистра)." << std::endl;
        }

        
        if (findWordIgnoreCase(input, searchWord)) {
            std::cout << "Слово \"" << searchWord << "\" найдено (без учёта регистра)." << std::endl;
        }
        else {
            std::cout << "Слово \"" << searchWord << "\" не найдено (без учёта регистра)." << std::endl;
        }
    }

    return 0;
}
