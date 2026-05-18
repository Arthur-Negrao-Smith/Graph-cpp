#include "include/graph.hpp"
#include <format>
#include <string>
#include <vector>

Graph::Graph(int V) {
  m_vertices.reserve(sizeof(int) * V);
  m_adj.reserve(sizeof(std::vector<int>) * V);

  for (int v = 0; v < V; v++) {
    m_adj.push_back(std::vector<int>());
    m_vertices.push_back(v);
  }
}

int Graph::V() const { return m_vertices.size(); }

int Graph::E() const {
  int counter = 0;

  for (auto &edges : m_adj) {
    counter += edges.size();
  }

  return counter;
}

void Graph::addEdge(int v, int w) {
  if (w > this->V() && w < 0)
    return;

  m_adj.at(v).push_back(w);
}

const std::vector<int> &Graph::adj(int v) const { return m_adj.at(v); }

const std::string Graph::toString() const {
  std::string graph;

  graph = "[";

  int edge_idx = 0;
  for (const auto &edge : m_adj) {
    for (int v : edge) {
      graph += std::format("(%d, %d), ", edge_idx, v);
    }
    edge_idx++;
  }

  graph += "]";

  return graph;
}
