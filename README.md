# EchoChat

A production-grade, real-time chatting application built from scratch in C++ with wxWidgets for the cross-platform GUI.

## Features (Planned)
- User registration/login
- Real-time 1:1 and group chats
- File sharing, emojis, typing indicators
- Secure communication (OpenSSL)
- Server with SQLite backend, multi-threading
- Admin console for monitoring/bans

## Tech Stack
- C++17/20
- wxWidgets 3.2.8 (GUI)
- Boost.Asio (async networking)
- OpenSSL (encryption)
- SQLite (database)
- CMake (build system)
- Google Test (unit tests)

## Setup
### Prerequisites
- Ubuntu 24.04+ (or similar Linux)
- g++ 13+
- CMake 3.20+
- wxWidgets 3.2.8 (built with `--enable-unicode`)
- Boost 1.90+
- OpenSSL 3+
- SQLite amalgamation

### Build
```bash
mkdir build && cd build
cmake ..
make