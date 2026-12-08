#include <iostream>
#include <vector>

using namespace std;

int bol(vector<int>& dizi, int sol, int sag)
{
    int pivot = dizi[sol];
    int i = sol + 1;

    for (int j = sol + 1; j <= sag; j++)
    {
        if (dizi[j] < pivot)
        {
            swap(dizi[i], dizi[j]);
        }
    }
    swap(dizi[sol], dizi[i - 1]);
    return i - 1;
}

void hizliSirala(vector<int>& dizi, int sol, int sag)
{
    if (sol < sag)
    {
        int pivotIndeks = bol(dizi, sol, sag);

        hizliSirala(dizi, sol, pivotIndeks - 1);
        hizliSirala(dizi, pivotIndeks + 1, sag);
    }
}

void diziYazdir(vector<int>& dizi)
{
    for (int i = 0; i < dizi.size(); ++i)
    {
        cout << dizi[i] << " ";
    }
    cout << endl;
}

int main()
{
    vector<int> dizi = { 5,8,2,10,4,12,4,3,9,6 };
    cout << "Orjinal dizi: \n";
    diziYazdir(dizi);

    hizliSirala(dizi,0,dizi.size()-1);
    cout << "Sirali dizi \n";
    diziYazdir(dizi);

    return 0;
}