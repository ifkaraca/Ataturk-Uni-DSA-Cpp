#include <iostream>
#include <vector>

using namespace std;



class Graph {
public:
    vector<vector<int>> komsulukMatrisi;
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

    void Dijkstra(int baslangic, int hedef) {
        const int sonsuz = 1000000000;

        vector<int> uzaklik(dugumSayisi, sonsuz);
        vector<bool> ziyaretEdildi(dugumSayisi, false);
        vector<int> onceki(dugumSayisi, -1);

        uzaklik[baslangic] = 0;

        for (int tur = 0; tur < dugumSayisi; tur++) {
            int mevcut = -1;

            // Ziyaret edilmemiş düğümlerden uzaklığı en küçük olanı bul
            for (int i = 0; i < dugumSayisi; i++) {
                if (!ziyaretEdildi[i] && (mevcut == -1 || uzaklik[i] < uzaklik[mevcut])) {
                    mevcut = i;
                }
            }

            // Ulaşılabilecek başka düğüm yoksa bitir
            if (mevcut == -1 || uzaklik[mevcut] == sonsuz) {
                break;
            }

            ziyaretEdildi[mevcut] = true;

            // Mevcut düğümün komşularına giden yolları kontrol et
            for (int komsu = 0; komsu < dugumSayisi; komsu++) {
                int agirlik = komsulukMatrisi[mevcut][komsu];

                if (agirlik != 0 && !ziyaretEdildi[komsu]) {
                    int yeniMesafe = uzaklik[mevcut] + agirlik;

                    if (yeniMesafe < uzaklik[komsu]) {
                        uzaklik[komsu] = yeniMesafe;
                        onceki[komsu] = mevcut;
                    }
                }
            }
        }

        if (uzaklik[hedef] == sonsuz) {
            cout << "Hedefe giden bir yol yok." << endl;
            return;
        }

        // onceki dizisini kullanarak yolu geriye doğru oluştur
        vector<int> yol;
        for (int dugum = hedef; dugum != -1; dugum = onceki[dugum]) {
            yol.push_back(dugum);
        }

        cout << "En kisa yol: ";
        for (int i = yol.size() - 1; i >= 0; i--) {
            cout << char('A' + yol[i]);

            if (i > 0) {
                cout << " -> ";
            }
        }

        cout << "\nToplam agirlik: " << uzaklik[hedef] << endl;
    }
};

int A = 0;
int B = 1;
int C = 2;
int D = 3;
int E = 4;
int F = 5;
int G = 6;
int H = 7;

int main()
{
    int dugumSayisi = 8;
    Graph g(dugumSayisi);

    g.KenarEkle(A, B, 5);
    g.KenarEkle(A, E, 1);
    g.KenarEkle(A, C, 6);
    g.KenarEkle(E, C, 2);
    g.KenarEkle(C, B, 1);
    g.KenarEkle(C, D, 4);
    g.KenarEkle(B, F, 1);
    g.KenarEkle(F, D, 3);
    g.KenarEkle(D, H, 5);
    g.KenarEkle(F, H, 2);

    g.Dijkstra(A, H);
}