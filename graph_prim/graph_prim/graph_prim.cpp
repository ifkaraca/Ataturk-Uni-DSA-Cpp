#include <iostream>
#include <vector>

using namespace std;



class Graph {
public:
    struct Kenar {
        int u, v, weight;
    };
    vector<vector<int>> komsulukMatrisi;
    vector<Kenar> kenarlar;
    int dugumSayisi;


    //Constructor: düğüm Sayısını alır
    Graph(int nodes) {
        dugumSayisi = nodes;
        komsulukMatrisi.resize(nodes, vector<int>(nodes, 0));

        //kendine olan yolların ağırlığı 0
        for (int i = 0; i < nodes; i++) {
            komsulukMatrisi[i][i] = 0;
        }
    }

    //kenar ekleme metodu
    void KenarEkle(int u, int v, int weight) {
        komsulukMatrisi[u][v] = weight;
        komsulukMatrisi[v][u] = weight; //yönsüz olduğu için simetrik
    }


    //Grafi yazdır
    void GrafiCiz() {
        cout << "Komsuluk Matrisi: \n" << endl;
        for (int i = 0; i < dugumSayisi; i++) {
            for (int j = 0; j < dugumSayisi; j++) {
                if (komsulukMatrisi[i][j] == 0) {
                    cout << "0";
                }
                else
                {
                    cout << komsulukMatrisi[i][j] << " ";
                }
            }
            cout << endl;
        }
    }

    Graph Prim() {
        Graph sonuc(dugumSayisi);

        if (dugumSayisi == 0) {
            return sonuc;
        }

        vector<bool> ziyaretEdildi(dugumSayisi, false);
        ziyaretEdildi[0] = true;

        for (int sayac = 0; sayac < dugumSayisi - 1; sayac++) {
            int enKucukAgirlik = 0;
            int baslangic = -1;
            int hedef = -1;
            bool kenarBulundu = false;

            for (int i = 0; i < dugumSayisi; i++) {
                if (ziyaretEdildi[i]) {
                    for (int j = 0; j < dugumSayisi; j++) {
                        int agirlik = komsulukMatrisi[i][j];

                        if (!ziyaretEdildi[j] && agirlik != 0 &&
                            (!kenarBulundu || agirlik < enKucukAgirlik)) {
                            enKucukAgirlik = agirlik;
                            baslangic = i;
                            hedef = j;
                            kenarBulundu = true;
                        }
                    }
                }
            }

            if (!kenarBulundu) {
                break;
            }

            sonuc.KenarEkle(baslangic, hedef, enKucukAgirlik);
            ziyaretEdildi[hedef] = true;
        }

        return sonuc;


    }
};

int main()
{
    int dugumSayisi = 9;
    Graph g(dugumSayisi);


    g.KenarEkle(0, 1, 4);
    g.KenarEkle(0, 7, 8);
    g.KenarEkle(1, 7, 11);
    g.KenarEkle(1, 2, 8);
    g.KenarEkle(2, 8, 2);
    g.KenarEkle(2, 3, 7);
    g.KenarEkle(2, 5, 4);
    g.KenarEkle(7, 8, 7);
    g.KenarEkle(7, 6, 1);
    g.KenarEkle(3, 4, 9);
    g.KenarEkle(3, 5, 14);
    g.KenarEkle(4, 5, 10);
    g.KenarEkle(6, 5, 2);
    g.KenarEkle(8, 6, 6);

    Graph primSonuc = g.Prim();
    primSonuc.GrafiCiz();
}