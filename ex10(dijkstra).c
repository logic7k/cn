#include <stdio.h>
#define MAX 10
#define INF 9999

void dij(int graph[MAX][MAX], int n, int start) {
  int dist[MAX], visited[MAX], pred[MAX];
  int mindistance, count, nexnode, i, j;
  for (i = 0; i < n; i++) {
    dist[i] = graph[start][i] ? graph[start][i] : INF;
    visited[i] = 0;
    pred[i] = start;
  }
  visited[start] = 1;
  dist[start] = 0;
  count = 1;
  while (count < n - 1) {
    mindistance = INF;
    for (i = 0; i < n; i++) {
      if (!visited[i] && dist[i] < mindistance) {
        mindistance = dist[i];
        nexnode = i;
      }
    }
    if (nexnode == -1) {
      break;
    }
    visited[nexnode] = 1;
    for (i = 0; i < n; i++) {
      if (!visited[i] && graph[nexnode][i] != 0) {
        if (graph[nexnode][i] + mindistance < dist[i]) {
          dist[i] = graph[nexnode][i] + mindistance;
        }
      }
    }
    count++;
  }
  for (i = 0; i < n; i++) {
    if (i != start) {
      printf("\nDistance from %d to %d is %d ", start, i, dist[i]);
    }
  }
}
int main() {
  int n = 7;
  int graph[MAX][MAX] = {{0, 0, 1, 2, 0, 0, 0}, {0, 0, 2, 0, 0, 3, 0},
                         {1, 2, 0, 1, 3, 0, 0}, {2, 0, 1, 0, 0, 0, 1},
                         {0, 0, 3, 0, 0, 2, 0}, {0, 3, 0, 0, 2, 0, 1},
                         {0, 0, 0, 1, 0, 1, 0}};
  int start = 0;
  dij(graph, n, start);
  return 0;
}
