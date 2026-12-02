#include <iostream>
#include <algorithm>

using namespace std;

class Dugum {
public:
	int veri; //düğüm verisi
	Dugum* sag;
	Dugum* sol;
	int yukseklik;

	//yapici fonksiyon
	Dugum(int dugumVerisi)
	{
		veri = dugumVerisi;
		sag = nullptr;
		sol = nullptr;
		yukseklik = 0;
	}

	
};

int yukseklikHesapla(Dugum* dugum)
{
	if (dugum == nullptr)
	{
		return -1;
	}
	return dugum->yukseklik;
}

int dengeFaktoruHesapla(Dugum* dugum)
{
	if (dugum != nullptr)
	{
		return yukseklikHesapla(dugum->sol) - yukseklikHesapla(dugum->sag);
	}
	else
	{
		return 0;
	}
}

void dugumEkle(Dugum*& dugum, int veri)
{
	if (!dugum)
	{
		dugum = new Dugum(veri);
	}

	if (veri < dugum->veri)
	{
		dugumEkle(dugum->sol, veri);
	}
	else if (veri > dugum->veri)
	{
		dugumEkle(dugum->sag, veri);
	}
	int solYukseklik = yukseklikHesapla(dugum->sol);
	int sagYukseklik = yukseklikHesapla(dugum->sag);
	dugum->yukseklik = max(solYukseklik, sagYukseklik) + 1;
}

void agaciYazdir(Dugum* dugum)
{
	if (dugum == nullptr)
	{
		return;
	}

	agaciYazdir(dugum->sol);
	cout << "Dugum: " << dugum->veri << "|yukseklik: " << dugum->yukseklik << "|denge faktoru: " << dengeFaktoruHesapla(dugum) << endl;
	agaciYazdir(dugum->sag);
}

int main()
{
	Dugum* kok = nullptr;

	
	dugumEkle(kok, 10);
	dugumEkle(kok, 20);
	dugumEkle(kok, 5);
	dugumEkle(kok, 15);
	dugumEkle(kok, 30);
	dugumEkle(kok, 25);
	dugumEkle(kok, 8);
	dugumEkle(kok, 3);
	dugumEkle(kok, 12);

	agaciYazdir(kok);
	return 0;
}