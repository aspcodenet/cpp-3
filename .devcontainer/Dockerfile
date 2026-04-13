FROM mcr.microsoft.com/devcontainers/cpp:latest

# Install Conan via pip
RUN apt-get update && apt-get install -y python3-pip \
    && pip3 install conan --break-system-packages

# Initialize Conan profile (detects GCC, etc.)
USER vscode
RUN conan profile detect --force