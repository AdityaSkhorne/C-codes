#include<iostream>
using namespace std;
 
 class Edge
 {
    int src;
    int dest;
    public
    {
      int Edge(int s, int d)
      {
        this.src=s;
        this.dest=d;
      }  

    }
 }

 int main()
 {
    int V=4;
    Edge edge[]={{0,1},{1,2},{2,3},{3,0}};
    int e=sizeof(edge)/sizeof(edge[0]);

 }