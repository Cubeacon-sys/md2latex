add_library(read)

target_sources(read
  PRIVATE
    read.cpp
)

target_sources(md2latex
  PRIVATE
    main.cpp
)

target_link_libraries(md2latex
  PRIVATE
    read
)
