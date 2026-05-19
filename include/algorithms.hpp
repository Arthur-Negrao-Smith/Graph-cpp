#include "graph.hpp"

enum class VisitedVertices {
  WHITE,
  GRAY,
  BLACK
};

using FirstSearchReturn = std::tuple<std::vector<int>, std::vector<int>>;

FirstSearchReturn dfs_algorithm(Graph &G, int initial_vertex = 0);
void dfs_visit(int vertex, Graph &G, std::vector<VisitedVertices> &visited_array, std::vector<int> &visited_path, std::vector<int> &predecessor_array);
// std::vector<int> dfs_algorithm(Graph &G);
