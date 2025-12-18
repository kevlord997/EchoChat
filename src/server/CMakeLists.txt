# Add SQLite source since you are using the amalgamation
add_executable(server main.cpp ../../libs/sqlite/sqlite3.c)

target_link_libraries(server PRIVATE 
    Boost::boost 
    Boost::filesystem 
    OpenSSL::SSL 
    OpenSSL::Crypto
    pthread
)

target_include_directories(server PRIVATE ../../libs/sqlite)