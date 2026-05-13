#ifndef DATAGENERATOR_H
#define DATAGENERATOR_H

#include <string>

class DataGenerator {
public:
    static void generateFile(const std::string& filename, int recordCount);
};

#endif // DATAGENERATOR_H
