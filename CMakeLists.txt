cmake_minimum_required(VERSION 4.2)
project(EchoChat CXX)

set(CMAKE_CXX_STANDARD 17)  # Use C++17 for modern features like std::optional
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find dependencies
find_package(wxWidgets REQUIRED COMPONENTS core base net)  # wx for GUI
include(${wxWidgets_USE_FILE})

find_package(Boost REQUIRED COMPONENTS filesystem)  # For networking
find_package(OpenSSL REQUIRED)  # For encryption

# Add subdirectories
add_subdirectory(src/client)
add_subdirectory(src/server)
add_subdirectory(src/admin)
add_subdirectory(tests)

# Shared includes
include_directories(include)