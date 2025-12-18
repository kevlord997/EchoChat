# Define the client executable
add_executable(client main.cpp)

# Link libraries
# Note: Ensure wxWidgets was found in the root CMakeLists.txt
target_link_libraries(client PRIVATE 
    ${wxWidgets_LIBRARIES} 
    Boost::boost 
    Boost::filesystem
)