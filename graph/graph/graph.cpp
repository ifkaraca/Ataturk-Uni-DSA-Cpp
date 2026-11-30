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
};

int main()
{
    int dugumSayisi = 9;
    Graph g(dugumSayisi);


}