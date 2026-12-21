cmake_minimum_required(VERSION 3.15)
project(ConsoleTCG LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(sqlite3 STATIC deps/sqlite/sqlite3.c)
target_include_directories(sqlite3 SYSTEM PUBLIC deps/sqlite)

if(UNIX)
    find_package(Threads REQUIRED)
    target_link_libraries(sqlite3 PUBLIC Threads::Threads ${CMAKE_DL_LIBS})
endif()

add_executable(consoleTCG
    src/main.cpp
    src/util/styles.cpp
    src/util/util.cpp
)

target_link_libraries(consoleTCG PRIVATE sqlite3)

if(WIN32)
    if(MSVC)
        target_compile_options(consoleTCG PRIVATE 
            /W4
            $<$<CONFIG:Debug>:/fsanitize=address>
        )
    elseif(CMAKE_CXX_COMPILER_ID MATCHES "Clang")
        target_compile_options(consoleTCG PRIVATE 
            -Wall -Wextra -Wpedantic -O0
            $<$<CONFIG:Debug>:-fsanitize=address,undefined -fno-omit-frame-pointer>
        )
        target_link_options(consoleTCG PRIVATE 
            $<$<CONFIG:Debug>:-fsanitize=address,undefined>
        )
    else()
        target_compile_options(consoleTCG PRIVATE -Wall -Wextra -Wpedantic)
    endif()
else()
    target_compile_options(consoleTCG PRIVATE 
        -Wall -Wextra -Wpedantic -O2
        $<$<CONFIG:Debug>:-fsanitize=address,undefined -fno-omit-frame-pointer>
    )
    target_link_options(consoleTCG PRIVATE 
        $<$<CONFIG:Debug>:-fsanitize=address,undefined>
    )
endif()