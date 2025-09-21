#include <iostream>
#include <fstream>
#include <string>
#include <filesystem>

// Function to create a file and write text to it
void createAndWriteToFile(const std::string& filename, const std::string& text) {
    std::ofstream outfile;
    outfile.open(filename); // Open the file (creates it if it doesn't exist)

    if (!outfile.is_open()) {
        std::cerr << "Error: Unable to create or open the file." << std::endl;
        return;
    }

    outfile << text << "\n"; // Write the text followed by a newline
    outfile.close();
}

int main() {
    const std::string filename = "example.txt";
    const std::string text = "Hello, World!";

    // Check if the file exists
    if (std::filesystem::exists(filename)) {
        std::cout << "File exists" << std::endl;
    } else {
        std::cout << "File does not exist" << std::endl;
        createAndWriteToFile(filename, text);
        std::cout << "File " << filename << " created and text written successfully." << std::endl;
    }

    return 0;
}
