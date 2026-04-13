cmake_minimum_required(VERSION 3.15)
project(CryptoDemo CXX)

find_package(OpenSSL REQUIRED)
find_package(fmt REQUIRED)
find_package(nlohmann_json REQUIRED)

add_executable(crypto_app main.cpp)

# Link the libraries provided by Conan
target_link_libraries(crypto_app OpenSSL::SSL OpenSSL::Crypto fmt::fmt nlohmann_json::nlohmann_json)