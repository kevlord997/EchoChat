add_executable(admin main.cpp)

target_link_libraries(admin PRIVATE 
    Boost::boost 
    Boost::filesystem
)