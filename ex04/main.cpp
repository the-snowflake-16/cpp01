#include <iostream>
#include <fstream>
#include <sstream>

void ReadAndWrite(std::string fileName, std::string wordOne, std::string wordTwo)
{
    (void)wordOne;
    (void)wordTwo;
    std::string fileText;
    std::string newFileName = fileName + ".replace";
    std::ifstream fileGiven (fileName.c_str());
    std::string word;

    if(fileGiven.is_open()) {
        std::ofstream fileReplace (newFileName.c_str());
    while (getline(fileGiven, fileText)) {
        std::istringstream stream(fileText);
        bool firstWord = true; 
        while (stream >> word)
        {
            if(!firstWord)
                fileReplace << " ";
            if(word == wordOne)
                fileReplace << wordTwo;
            else
                fileReplace << word;
            firstWord = false;
        }
        if(!fileGiven.eof())
            fileReplace << "\n";
    }
        fileReplace.close();
        fileGiven.close();
    } else {
        std::cout << "File doesn't exist" << std::endl;
        return ;
    }
}

int main(int argc, char *argv[]) {
    if(argc!= 4)
    {
        std::cout << "incorect input" << std::endl;
        return 1;
    }    
    std::string fileName = argv[1];
    std::string wordOne = argv[2];
    std::string wordTwo = argv[3];

    ReadAndWrite(fileName, wordOne, wordTwo);
}

// int main()
// {
//     std::string text = "apple banana orange";
//     std::istringstream stream(text);

//     std::string word;
    
//     while (stream >> word)
//     {
//         if(word == "banana")
//             std::cout << "no banan" << std::endl;
//         else
//             std::cout << word << std::endl;
//     }
    
// }