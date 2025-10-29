#include <stdio.h>
#include <stdlib.h>
#include <fstream>
#include <iostream>
#include <vector>
using namespace std;

void largest_incr_subsequ_modK(int size, int *list, int k)
{
    vector<int> lengths(k, -1);
    vector<vector<int>> indices(k,std::vector<int>());
    lengths[0] = 0;

    for (int i=0; i<size; i++) {
        vector<int> next_lengths = lengths; 
        vector<std::vector<int>> next_indices = indices;
        for (int r = 0; r < k; r++) {
            if (lengths[r] != -1) {
                int next_r = (r + list[i]) % k;
                if (next_lengths[next_r]<lengths[r]+1){
                    next_lengths[next_r] = lengths[r]+1;
                    indices[r].push_back(i);
                    next_indices[next_r] = indices[r];
                }
        
            }
        }
        lengths = next_lengths;
        indices = next_indices;
    }

    vector<int> subsequence;
    for (const int& idx : indices[0]) {
        subsequence.push_back( list[idx] );
    }



    ofstream MyFile("OUTDIVSEQ.txt");

    MyFile << lengths[0] << endl;
    for (int i = 0; i < lengths[0]; i++)
    {
        MyFile<< subsequence.at(i) << " ";
    }

    MyFile.close();
}

int main(void)
{
    ifstream MyReadFile("INPDIVSEQ.txt");

    int size;
    int k;
    // Write to the file
    MyReadFile >> size;
    MyReadFile >> k;
    int *list = new int[size];
    for (int i = 0; i < size; i++)
    {
        MyReadFile >> list[i];
        cout << list[i] << endl;
    }

    // Close the file
    MyReadFile.close();

    largest_incr_subsequ_modK(size, list, k);
}