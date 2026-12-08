#include <iostream>
#include <vector>

using namespace std;

void kabarcikSiralama(vector<int>& dizi)
{
    int n = dizi.size();
    bool swapped;

    do {
        swapped = false;

        //her geçiş için soın elemanları tekrarlamamız gerektiği blirtiyoruz
        for (int i = 0; i < n - 1; ++i)
        {
            //eğer j. eleman j+1. elemandan büyükse takas yap
            if (dizi[i] > dizi[i + 1])
            {
                swap(dizi[i], dizi[i + 1]);
                swapped = true;
            }
        }
    } while (swapped);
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

    kabarcikSiralama(dizi);
    cout << "Sirali dizi \n";
    diziYazdir(dizi);

    return 0;
}