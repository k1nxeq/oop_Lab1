add_library(largest_divisible STATIC
    largest_divisible.cpp
)

add_executable(main main.cpp)
target_link_libraries(main largest_divisible)