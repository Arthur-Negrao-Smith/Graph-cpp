#include "graph.hpp"
#include "algorithms.hpp"
#include <iostream>

int main() {
  auto G = Graph(4);

  G.addEdge(0, 1);
  G.addEdge(1, 2);
  G.addEdge(2, 3);
  G.addEdge(3, 0);

  std::cout << "The graph has " << G.V() 
  << " vertices and him has " << G.E() 
  << " edges" << std::endl;

  std::cout << G.toString() << std::endl;

  auto return_bfs = dfs_algorithm(G);
  std::cout << "The visited order: [";
  for (int i : std::get<0>(return_bfs)) {
    std::cout << i << ",";
  }
  std::cout << "]" << std::endl;

  std::cout << "The predecessor array: [";
  for (int i : std::get<1>(return_bfs)) {
    std::cout << i << ",";
  }
  std::cout << "]" << std::endl;
}