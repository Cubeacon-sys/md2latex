find_package(Catch2 3 REQUIRED)
add_executable(tests)

target_sources(tests
  PRIVATE
    main_test.cpp
)

target_link_libraries(tests
  PRIVATE
    read
    Catch2::Catch2WithMain
)
