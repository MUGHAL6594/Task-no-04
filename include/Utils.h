#ifndef UTILS_H
#define UTILS_H

#include <string>
#include <vector>

namespace Utils {
    // Simple XOR Encryption/Decryption
    inline std::string encryptDecrypt(const std::string& data, const std::string& key) {
        if (key.empty()) return data;
        std::string output = data;
        for (size_t i = 0; i < data.length(); ++i) {
            output[i] = data[i] ^ key[i % key.length()];
        }
        return output;
    }

    // Convert managed String to std::string
    inline std::string toStdString(System::String^ s) {
        using namespace System::Runtime::InteropServices;
        const char* chars = (const char*)(Marshal::StringToHGlobalAnsi(s)).ToPointer();
        std::string os = chars;
        Marshal::FreeHGlobal(System::IntPtr((void*)chars));
        return os;
    }

    // Convert std::string to managed String
    inline System::String^ toManagedString(const std::string& s) {
        return gcnew System::String(s.c_str());
    }
}

#endif // UTILS_H
