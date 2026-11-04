#include <iostream>
using namespace std;

class Dugum
{
public:
    int veri; //Düğüm verisi
    Dugum* sol, * sag; // sağ ve sol çocuk düğümlerin işaretileri

    //Yapıcı fonksiyon: Düğüm verisi atanır ve çocuklarını (sol ve sağ) nullptr yapılır
    Dugum(int dugumVerisi)
    {
        veri = dugumVerisi;
        sol = nullptr;
        sag = nullptr;
    }
};

//preorder gezinme
void preorderYazdir(Dugum* dugum)
{
    if (dugum != nullptr)
    {
        cout << dugum->veri << " ";//kök düğüm verisi yazdırır
        preorderYazdir(dugum->sol);
        preorderYazdir(dugum->sag);
    }
}

//inorder gezinme
void inorderYazdir(Dugum* dugum)
{
    if (dugum != nullptr)
    {
        preorderYazdir(dugum->sol);
        cout << dugum->veri << " ";//kök düğüm verisi yazdırır
        preorderYazdir(dugum->sag);
    }
}

//postorder gezinme
void postorderYazdir(Dugum* dugum)
{
    if (dugum != nullptr)
    {
        preorderYazdir(dugum->sol);
        preorderYazdir(dugum->sag);
        cout << dugum->veri << " ";//kök düğüm verisi yazdırır
    }
}

int main()
{
    //Dört farklı düğüm oluşutulur
    Dugum* ilkDugum = new Dugum(2);//kök düğüm
    Dugum* ikinciDugum = new Dugum(3);
    Dugum* ucuncuDugum = new Dugum(4);
    Dugum* dorduncuDugum = new Dugum(5);

    //ilk dugumun sol çocuğuna ikinciDugum atanır
    ilkDugum->sol = ikinciDugum;

    //ilk dugumun sağ çocuğuna ucuncuDugum atanır
    ilkDugum->sag = ucuncuDugum;

    //ikinciUgum un sol çocuğuna dorduncuDugum atanır
    ikinciDugum->sol = dorduncuDugum;


    cout << "Preorder Gezinme: ";
    preorderYazdir(ilkDugum);
    cout << endl;

    cout << "inorder Gezinme: ";
    inorderYazdir(ilkDugum);
    cout << endl;

    cout << "postorder Gezinme: ";
    postorderYazdir(ilkDugum);
    cout << endl;
}
