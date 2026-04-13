#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
#include <openssl/sha.h>
#include <fmt/core.h>
#include <nlohmann/json.hpp>

std::string sha256(const std::string& str) {
    unsigned char hash[SHA256_DIGEST_LENGTH];
    SHA256_CTX sha256;
    SHA256_Init(&sha256);
    SHA256_Update(&sha256, str.c_str(), str.size());
    SHA256_Final(hash, &sha256);

    std::string output = "";
    for(int i = 0; i < SHA256_DIGEST_LENGTH; i++) {
        output += fmt::format("{:02x}", hash[i]);
    }
    return output;
}


using json = nlohmann::json;

int main() {
json ex1 = json::parse(R"(
  {
    "pi": 3.141,
    "happy": true
  }
)");    
    std::string message = "Conan is awesome!";
    std::string hashed = sha256(message);

    fmt::print("Message: {}\n", message);
    fmt::print("SHA-256: {}\n", hashed);

    return 0;
}