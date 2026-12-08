#include <iostream>
#include <vector>

using namespace std;

// İki alt diziyi birleştiren fonksiyon
void birlestir(vector<int>& dizi, int sol, int orta, int sag)
{
    int n1 = orta - sol + 1;
    int n2 = sag - orta;

    // Geçici alt dizileri oluştur
    vector<int> solDizi(n1);
    vector<int> sagDizi(n2);

    // Verileri geçici alt dizilere kopyala
    for (int i = 0; i < n1; ++i)
    {
        solDizi[i] = dizi[sol + i];
    }

    for (int j = 0; j < n2; ++j)
    {
        sagDizi[j] = dizi[orta + 1 + j];
    }

    int i = 0;
    int j = 0;
    int k = sol;

    // İki alt diziyi sıralı şekilde birleştir
    while (i < n1 && j < n2)
    {
        if (solDizi[i] <= sagDizi[j])
        {
            dizi[k] = solDizi[i];
            i++;
        }
        else
        {
            dizi[k] = sagDizi[j];
            j++;
        }

        k++;
    }

    // Sol alt dizide kalan elemanları kopyala
    while (i < n1)
    {
        dizi[k] = solDizi[i];
        i++;
        k++;
    }

    // Sağ alt dizide kalan elemanları kopyala
    while (j < n2)
    {
        dizi[k] = sagDizi[j];
        j++;
        k++;
    }
}

void birlesmeliSiralama(vector<int>& dizi, int sol, int sag)
{
    if (sol < sag)
    {
        int orta = sol + (sag - sol) / 2;

        birlesmeliSiralama(dizi, sol, orta);
        birlesmeliSiralama(dizi, orta + 1, sag);

        birlestir(dizi, sol, orta, sag);
    }
}

void diziYazdir(const vector<int>& dizi)
{
    for (int i = 0; i < dizi.size(); ++i)
    {
        cout << dizi[i] << " ";
    }

    cout << endl;
}

int main()
{
    vector<int> dizi = { 5, 8, 2, 10, 4, 12, 4, 3, 9, 6 };

    cout << "Orijinal dizi:\n";
    diziYazdir(dizi);

    if (!dizi.empty())
    {
        birlesmeliSiralama(dizi, 0, static_cast<int>(dizi.size()) - 1);
    }

    cout << "Sirali dizi:\n";
    diziYazdir(dizi);

    return 0;
}