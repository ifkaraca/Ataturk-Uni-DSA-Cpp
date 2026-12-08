#include <iostream>
#include <vector>

using namespace std;

void secmeliSiralama(vector<int>& dizi)
{
    int n = dizi.size();

    for (int i = 0; i < n - 1; ++i)
    {
        //ilk başta i. elemanı minimum olarak kabul et
        int minIndex = i;

        //i+1. elemandan başlayarak, kalan diziyi tarayarak minimum elemanı bul
        for (int j = i + 1; j < n; ++j)
        {
            //eğer dizininn j. elemanı şu anki minimumdan küçükse yeni minimumu bul
            if (dizi[j] < dizi[minIndex])
            {
                minIndex = j;
            }
        }

        //minimum eleman ile i. elemanı yer değiştir
        if (minIndex != i)
        {
            swap(dizi[i], dizi[minIndex]);
        }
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

    secmeliSiralama(dizi);
    cout << "Sirali dizi \n";
    diziYazdir(dizi);

    return 0;
}