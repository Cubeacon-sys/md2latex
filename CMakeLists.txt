cmake_minimum_required(VERSION 3.20..3.30)
project(md2latex)

add_executable(md2latex)

target_sources(md2latex
  PRIVATE
    src/main.cpp
)
