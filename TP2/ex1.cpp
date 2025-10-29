
#include "ex1.h"
#include <iostream>
#include <fstream>
using namespace std;

void largest_incr_subsequ(int size, int *list)
{
    int predecessor[size];
    int longuest_sub[size];
    int length = 1;
    int last_element = -1;

    // initialisation
    for (int i = 0; i < size; i++)
    {
        longuest_sub[i] = 1;
        predecessor[i] = -1;
    }

    // parcours
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < i; j++)
        {
            if (list[j] < list[i] && longuest_sub[j] + 1 > longuest_sub[i])
            {
                longuest_sub[i] = longuest_sub[j] + 1;
                predecessor[i] = j;
            }
        }
        if (longuest_sub[i] > length)
        {
            length = longuest_sub[i];
            last_element = i;
        }
    }
    // Create and open a text file
    ofstream MyFile("OUTMONOSEQ.txt");
    MyFile<<length<<endl;
    for(int i=0;i<length;i++){
        MyFile<<list[last_element]<< endl;
        last_element=predecessor[last_element];
    }
    MyFile.close();
}

int main()
{
   // Create and open a text file
    ifstream MyReadFile("INPMONOSEQ.txt");

    int size;
    // Write to the file
    MyReadFile >> size;
    int *list = new int[size];
    for (int i = 0; i < size; i++)
    {
        MyReadFile >> list[i];
        cout << list[i] << endl;
    }

    largest_incr_subsequ(size,list);
    // Close the file
    MyReadFile.close();
}
