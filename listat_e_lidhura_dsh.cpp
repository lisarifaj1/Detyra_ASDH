#include <iostream>
#include <list>
#include <string>
using namespace std;

class MenaxheriDetyrave
{
private:
    list<string> l;

public:
    void shtoDetyre(string detyra)
    {
        l.push_back(detyra);
    }

    void hiqDetyre(string fjaleKyce)
    {
        for (auto it = l.begin(); it != l.end(); )
        {
            int poz = it->find(fjaleKyce);

            if (poz != -1)
            {
                it = l.erase(it);
            }
            else
            {
                it++;
            }
        }
    }

    void print()
    {
        cout << "\nDetyrat:\n";
        for (auto it = l.begin(); it != l.end(); it++)
        {
            cout << *it << endl;
        }
    }
};

int main()
{
    MenaxheriDetyrave m;
    int n;

    cout << "Sa detyra deshiron mi shtu: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        string detyra;
        cout << "Shkruaj detyren: ";
        cin >> detyra; 

        m.shtoDetyre(detyra);
    }

    string fjaleKyce;
    cout << "Shkruaj fjalen kyce: ";
    cin >> fjaleKyce;

    m.hiqDetyre(fjaleKyce);

    m.print();

    return 0;
}