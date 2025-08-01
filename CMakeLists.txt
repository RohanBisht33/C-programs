cmake_minimum_required(VERSION 3.28)
project(C__)

set(CMAKE_CXX_STANDARD 17)

# Only add the executable for the current script
if(CURRENT_SCRIPT)
    add_executable(${CURRENT_SCRIPT} ${CURRENT_SCRIPT}.cpp
            leap_year2.cpp
            table_1.cpp
            sum_n_numbers.cpp
            factorial.cpp
            reverse_a_number.cpp
            GCD.cpp
            LCM.cpp
            palindrome_a_number.cpp
            prime_number.cpp
            primes_02.cpp
            neon_num.cpp
            armstrong_num.cpp
    )
endif()
