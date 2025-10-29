#include <iostream>
#include <fstream>
#include <array>
#include <vector>
using namespace std;
void matrixGraph(vector<vector<int>> Graph, int sommet)
{
    int visite[sommet];
    for (int i = 0; i < sommet; i++)
    {
        visite[i] = 0;
    }
    vector<array<int, 2>> OutGraph;

    for (int i = 0; i < sommet; i++)
    {
        for (int j = i; j < sommet; j++)
        {
            if ((visite[i]==0) | (visite[j]==0))
            {
                if (Graph.at(i).at(j) >= 1)
                {
                    OutGraph.push_back({i+1, j+1});
                    visite[i] = 1;
                    visite[j] = 1;
                }
            }
        }
    }
    
    ofstream MyFile("OUTARBGRAPH.txt");
    for(array<int,2> arretes: OutGraph){
        MyFile<<arretes.at(0)<<" ";
        MyFile<<arretes.at(1)<< endl;
    }
    MyFile.close();
}

int main()
{

    ifstream MyReadFile("INPARBGRAPH.txt");

    int sommets;
    int arretes;
    MyReadFile >> sommets;
    MyReadFile >> arretes;
    printf("%d",sommets);
    vector<vector<int>> Graph(sommets, vector<int>(sommets,0));
    int sommet1;
    int sommet2;
    for(int i=0;i<arretes;i++){
        MyReadFile >> sommet1;
        MyReadFile >> sommet2;
        Graph[sommet1-1][sommet2-1]+=1;
        Graph[sommet2-1][sommet1-1]+=1;
    }
    MyReadFile.close();
    matrixGraph(Graph, sommets);
    return 0;
}