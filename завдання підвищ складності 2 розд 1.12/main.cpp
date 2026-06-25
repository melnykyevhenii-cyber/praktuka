#include <iostream>
#include <fstream>
#include <string>
#include <iterator>

bool startsAndEndsWithSameLetter(const std::string& word) {
    if (word.empty()) {
        return false;
    }
    return std::tolower(word.front()) == std::tolower(word.back());
}

int main() {
    std::string name1 = "input.txt";
    std::string name2 = "output.txt";

    std::ifstream inFile(name1);
    std::ofstream outFile(name2);

    if (!inFile.is_open() || !outFile.is_open()) {
        std::cout << "Error opening files!" << std::endl;
        return 1;
    }

    std::ostream_iterator<std::string> out(outFile, "\n");

    for (std::istream_iterator<std::string> in(inFile), end; in != end; ++in) {
        std::string currentWord = *in;
        if (startsAndEndsWithSameLetter(currentWord)) {
            *out = currentWord;
        }
    }

    inFile.close();
    outFile.close();

    std::cout << "Done! Check output.txt" << std::endl;

    return 0;
}