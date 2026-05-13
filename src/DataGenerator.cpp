#include "../include/DataGenerator.h"
#include <fstream>
#include <vector>
#include <string>
#include <cstdlib>
#include <ctime>
#include <iomanip>
#include <iostream>

void DataGenerator::generateFile(const std::string& filename, int recordCount) {
    std::ofstream fout(filename);
    if (!fout.is_open()) {
        std::cerr << "  [ERROR] Cannot open file for writing: " << filename << std::endl;
        return;
    }

    // Write header
    fout << std::left << std::setw(15) << "Name" << std::setw(15) << "Surname";
    for (int i = 1; i <= 5; ++i) {
        fout << std::setw(6) << ("HW" + std::to_string(i));
    }
    fout << std::setw(6) << "Exam" << "\n";

    static bool seeded = false;
    if (!seeded) { std::srand(static_cast<unsigned>(std::time(nullptr))); seeded = true; }

    for (int i = 1; i <= recordCount; ++i) {
        fout << std::left << std::setw(15) << ("Name" + std::to_string(i))
             << std::setw(15) << ("Surname" + std::to_string(i));
        
        for (int j = 0; j < 5; ++j) {
            fout << std::setw(6) << (std::rand() % 11);
        }
        fout << std::setw(6) << (std::rand() % 11) << "\n";
    }

    fout.close();
    std::cout << "  [SUCCESS] Generated " << recordCount << " records in " << filename << std::endl;
}
