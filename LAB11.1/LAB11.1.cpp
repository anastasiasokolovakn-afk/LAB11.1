#include <iostream> 
#include <fstream> 
#include <string> 

using namespace std;

void CreateBIN(char* fname)  
{
    ofstream fout(fname, ios::binary);   

    char ch;                
    int x;
    do
    {
        cin.get();          
        cin.sync(); 

        cout << "enter number: ";
        cin >> x;
       
        fout.write((char*)&x, sizeof(x));
        cout << "continue? (y/n): "; cin >> ch;
    } while (ch == 'y' || ch == 'Y');
    cout << endl;
}
void PrintBIN(char* fname)    
{
    ifstream fin(fname, ios::binary);      
    int x;
    while (fin.read((char*)&x, sizeof(x))) 
    {
        cout << x << endl;                  
    }
    cout << endl;
}
void FilterCosValues(char* fname, char* gname)
{
    ifstream f(fname, ios::binary);
    ofstream g(gname, ios::binary);

    int x;
    while (f.read((char*)&x, sizeof(x)))   
    {
        if (x == -1 || x == 0 || x == 1)
            g.write((char*)&x, sizeof(x));   
    }
}
int main()
{
    char fname[100];                    
    cout << "enter file name 1: "; cin >> fname;

    CreateBIN(fname);                  
    PrintBIN(fname);                   

    char gname[100];                   
    cout << "enter file name 2: "; cin >> gname;

    FilterCosValues(fname, gname);
    PrintBIN(gname);                   

    return 0;
}
