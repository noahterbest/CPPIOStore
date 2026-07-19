#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>   // for std::reverse

int main() {
    // append user input ----
    std::string userInput;
    std::cout << "Enter text to append to the file: ";
    std::getline(std::cin, userInput);

    std::ofstream outFile("CSC450_CT5_mod5.txt", std::ios::app);  // which mode preserves + appends?
    outFile << userInput << std::endl;
    outFile.close();

    //read the whole file back
    std::ifstream inFile("CSC450_CT5_mod5.txt");
    std::string contents((std::istreambuf_iterator<char>(inFile)),
                          std::istreambuf_iterator<char>());
    inFile.close();

    //reverse the contents
    std::reverse(contents.begin(), contents.end());   // what two iterators mark start & end?

    //write reversed text to the new file
    std::ofstream reverseFile("CSC450_CT5_mod5-reverse.txt");         // what's the output filename?
    reverseFile << contents;
    reverseFile.close();

    std::cout << "Done. Reversed contents written to CSC450-mod5-reverse.txt" << std::endl;
    return 0;
}