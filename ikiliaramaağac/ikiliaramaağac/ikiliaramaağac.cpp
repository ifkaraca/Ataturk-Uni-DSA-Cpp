#include <iostream>
using namespace std;

class Dugum 
{
public:
    int veri;                 //Düğüm verisi tutan değişken
    Dugum* sol, * sag;        //Sol ve sağ çocuk düğümlere işaretçiler

    //yapıcı fonksion: yeni bir düğüm oluşturur, veriyi atar ve çocukları nullptr yapar
    Dugum(int dugumVerisi)
    {
        veri = dugumVerisi;
        sol = nullptr;
        sag = nullptr;
    }
};

void DugumEkle(Dugum*& kok, int veri)
{
    //Eğer ağaç boşsa yeni bir düğüm oluştur ve kök olarak ata
    if (kok == nullptr)
    {
        kok = new Dugum(veri);
        return;
    }

    
    if (veri < kok->veri)                   //Eklenecek veri kökün verisinden küçükse sol alt ağaca ekle
    {
        DugumEkle(kok->sol, veri);
    }
    else if (veri > kok->veri)             //Eklenecek veri kökün verisinden büyükse sağ alt ağaca ekle
    {
        DugumEkle(kok->sag, veri);
    }

    
}


// Yaprak düğüm silme fonksiyonu
void YaprakDugumSil(Dugum*& kok, int veri)
{
    // Ağaç boşsa geri dön
    if (kok == nullptr)
        return;

    // Silinecek veri kökün verisinden küçükse sol alt ağaçta sil
    if (veri < kok->veri)
    {
        YaprakDugumSil(kok->sol, veri);
    }
    // Silinecek veri kökün verisinden büyükse sağ alt ağaçta sil
    else if (veri > kok->veri)
    {
        YaprakDugumSil(kok->sag, veri);
    }
    // Silinecek düğüm bulunduysa
    else
    {
        // Düğüm bir yaprak düğüm mü?
        if (kok->sol == nullptr && kok->sag == nullptr)
        {
            delete kok;
            kok = nullptr;
        }
        else
        {
            cout << "Silinen dugum bir yaprak dugum degil!" << endl;
        }
    }
}

// Tek çocuklu düğüm silme fonksiyonu
void TekCocukluDugumSil(Dugum*& kok, int veri)
{
    // Ağaç boşsa geri dön
    if (kok == nullptr)
        return;

    // Silinecek değer sol alt ağaçtaysa
    if (veri < kok->veri)
    {
        TekCocukluDugumSil(kok->sol, veri);
    }
    // Silinecek değer sağ alt ağaçtaysa
    else if (veri > kok->veri)
    {
        TekCocukluDugumSil(kok->sag, veri);
    }
    // Silinecek düğüm bulunduysa
    else
    {
        // Düğümün tam olarak bir çocuğu var mı?
        if ((kok->sol != nullptr && kok->sag == nullptr) ||
            (kok->sol == nullptr && kok->sag != nullptr))
        {
            Dugum* silinecekDugum = kok;

            // Sol çocuk varsa onu, yoksa sağ çocuğu üst düğüme bağla
            if (kok->sol != nullptr)
                kok = kok->sol;
            else
                kok = kok->sag;

            delete silinecekDugum;
        }
        else
        {
            cout << "Dugum tek cocuklu degil!" << endl;
        }
    }
}

// İkili arama ağacında arama işlemi
bool DugumAra(Dugum* kok, int arananDeger)
{
    // Ağacın sonuna ulaşıldıysa değer bulunamadı
    if (kok == nullptr)
        return false;

    // Aranan değer bulundu
    if (kok->veri == arananDeger)
        return true;

    // Aranan değer küçükse sol alt ağaca git
    if (arananDeger < kok->veri)
    {
        return DugumAra(kok->sol, arananDeger);
    }
    // Aranan değer büyükse sağ alt ağaca git
    else
    {
        return DugumAra(kok->sag, arananDeger);
    }
}


int main()
{
    Dugum* kok = nullptr;     //boş ağaç oluşturma

    return 0;
}

