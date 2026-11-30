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

        kenarlar.push_back({ u, v, weight }); //kruskal için tek yönlü liste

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

    bool YolVar(int baslangic, int hedef) {
        vector<bool> ziyaretEdildi(dugumSayisi, false);
        vector<int> sira;

        sira.push_back(baslangic);
        ziyaretEdildi[baslangic] = true;

        for (int i = 0; i < sira.size(); i++) {
            int mevcut = sira[i];

            if (mevcut == hedef) {
                return true;
            }

            for (int komsu = 0; komsu < dugumSayisi; komsu++) {
                if (komsulukMatrisi[mevcut][komsu] != 0 && !ziyaretEdildi[komsu]) {
                    ziyaretEdildi[komsu] = true;
                    sira.push_back(komsu);
                }
            }
        }

        return false;
    }

    Graph Kruskal() {
        // Kenarları ağırlıklarına göre sırala
        for (int i = 0; i < kenarlar.size(); i++) {
            for (int j = 0; j + 1 < kenarlar.size(); j++) {
                if (kenarlar[j].weight > kenarlar[j + 1].weight) {
                    Kenar gecici = kenarlar[j];
                    kenarlar[j] = kenarlar[j + 1];
                    kenarlar[j + 1] = gecici;
                }
            }
        }

        Graph mst(dugumSayisi); // Seçilen kenarları tutacak boş grafik

        // Sıralanmış kenarları sırayla dene
        for (int i = 0; i < kenarlar.size(); i++) {
            Kenar kenar = kenarlar[i];

            if (mst.YolVar(kenar.u, kenar.v) == false) {
                mst.KenarEkle(kenar.u, kenar.v, kenar.weight);
            }

            if (mst.kenarlar.size() == dugumSayisi - 1) {
                break;
            }
        }

        return mst;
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


    Graph mst = g.Kruskal();

    for (int i = 0; i < mst.kenarlar.size(); i++) {
        cout << mst.kenarlar[i].u << " - " << mst.kenarlar[i].v << " : " << mst.kenarlar[i].weight << endl;
    }
}