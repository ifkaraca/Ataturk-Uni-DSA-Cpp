#include <iostream>
#include <vector>

using namespace std;

void arayaEklemeSiralama(vector<int>& dizi)
{
    int n = dizi.size();  // dizinin eleman sayısını al
    int anahtar = 0, j;   // Anahtar değeri ve geçici index değişkeni

    // Dizinin ikinci elemanından başlayarak sıralama yap, ilk elemanı sıralı kabul et
    for (int i = 1; i < n; ++i)
    {
        anahtar = dizi[i];  //Geçlerli elemanı anahtar olarak al
        // Önceki elemanlarla karşılaştırarak uygun yeri bul
        for (j = i - 1; j >= 0 && dizi[j] > anahtar; --j)
        {
            dizi[j + 1] = dizi[j];       // Daha büyük olan elemanları sağa kaydır
        }
        dizi[j + 1] = anahtar;      // Anahar değeri uygun yere yerleştir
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

    arayaEklemeSiralama(dizi);

    cout << "Sıralı dizi: \n";
    diziYazdir(dizi);

    return 0;
}