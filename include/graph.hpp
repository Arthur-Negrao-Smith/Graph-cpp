#pragma once

#include <string>
#include <vector>

class Graph {
public:
  Graph(int V);

  int V() const;
  int E() const;
  void addEdge(int v, int w);

  const std::vector<int> &adj(int v) const;
  const std::string toString() const;

private:
  std::vector<int> m_vertices;
  std::vector<std::vector<int>> m_adj;
};
