project(
  'graph-lib',
  'cpp',
  version: '0.1.0',
  default_options: [
    'warning_level=3',
    'cpp_std=c++20'
  ]
)

# headers directory
inc_dir = include_directories('include')

# source files
src = [
  'graph/graph.cpp',
  'graph/algorithms.cpp'
]

graph_lib = library(
  'graph',
  src,
  include_directories: inc_dir,
  install: true
)

graph_dep = declare_dependency(
  include_directories: inc_dir,
  link_with: graph_lib
)

executable(
  'main',
  'src/main.cpp',
  dependencies: graph_dep
)