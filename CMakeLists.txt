cmake_minimum_required(VERSION 3.16)
project(SMB_Native_PS3 C)

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(smb_native_ps3
    main.c
    ines_loader.c
)

target_include_directories(smb_native_ps3 PRIVATE .)
