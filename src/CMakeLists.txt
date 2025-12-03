add_executable(1_13
    1_13.cpp
    main.cpp  # еякх с бюя еярэ main.cpp
)

target_include_directories(1_13 PRIVATE 
    ${CMAKE_CURRENT_SOURCE_DIR}
)