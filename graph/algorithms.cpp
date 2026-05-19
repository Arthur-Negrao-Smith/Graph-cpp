#include <tuple>

#include "algorithms.hpp"
#include "graph.hpp"

FirstSearchReturn dfs_algorithm(Graph &G, int initial_vertex) {
  std::vector<VisitedVertices> visited_array(G.V(), VisitedVertices::WHITE);

  std::vector<int> visited_path, predecessor_array(G.V(), -1);
  visited_path.reserve(G.V());

  dfs_visit(initial_vertex, G, visited_array, visited_path, predecessor_array);

  return std::make_tuple(std::move(visited_path), std::move(predecessor_array));
}

void dfs_visit(
  int vertex,
  Graph &G, 
  std::vector<VisitedVertices> &visited_array, 
  std::vector<int> &visited_path,
  std::vector<int> &predecessor_array) {

  visited_path.push_back(vertex);
  visited_array[vertex] = VisitedVertices::GRAY;

  for (const int neighbor : G.adj(vertex)) {
    if (visited_array[neighbor] == VisitedVertices::WHITE) {
      predecessor_array[neighbor] = vertex;

      dfs_visit(neighbor, G, visited_array, visited_path, predecessor_array);
    }
  }

  visited_array[vertex] = VisitedVertices::BLACK;
}
