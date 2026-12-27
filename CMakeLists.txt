cmake_minimum_required(VERSION 3.16)
project(SMB_Native_PS3 C)

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(smb_native_ps3
    src/main.c
    src/ines_loader.c
)

target_include_directories(smb_native_ps3 PRIVATE include)

# PSL1GHT toolchains generally provide PS3-specific libraries and linker
# settings through the selected toolchain/environment. This starter keeps
# platform integration minimal until the CI toolchain is verified.
