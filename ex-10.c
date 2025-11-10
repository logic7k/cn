#include <stdio.h>
#define MAX 100
#define INF 9999
void dijkstra(int graph[MAX][MAX], int n, int start) {
  int pred[MAX], visited[MAX], distance[MAX], mindistance, count = 0;
  int i, nextnode;
  for (i = 0; i < n; i++) {
    distance[i] = graph[start][i] ? graph[start][i] : INF;
    pred[i] = start;
    visited[i] = 0;
  }
  distance[start] = 0;
  visited[start] = 1;
  count = 1;
  while (count < n - 1) {
    mindistance = INF;
    for (i = 0; i < n; i++) {
      if (!visited[i] && distance[i] < mindistance) {
        mindistance = distance[i];
        nextnode = i;
      }
    }
    visited[nextnode] = 1;
    for (i = 0; i < n; i++) {
      if (!visited[i] && graph[nextnode][i] != 0) {
        if (mindistance + graph[nextnode][i] < distance[i]) {
          distance[i] = mindistance + graph[nextnode][i];
          pred[i] = nextnode;
        }
      }
    }
    count++;
  }
  for (i = 0; i < n; i++) {
    if (i != start) {
      printf("\nDistance from %d to %d is : %d", start, i, distance[i]);
    }
  }
}
int main(void) {
  int graph[MAX][MAX] = {{0, 0, 1, 2, 0, 0, 0}, {0, 0, 2, 0, 0, 3, 0},
                         {1, 2, 0, 1, 3, 0, 0}, {2, 0, 1, 0, 0, 0, 1},
                         {0, 0, 3, 0, 0, 2, 0}, {0, 3, 0, 0, 2, 0, 1},
                         {0, 0, 0, 1, 0, 1, 0}};
  int n = 7;
  int start = 0;
  dijkstra(graph, n, start);
}
