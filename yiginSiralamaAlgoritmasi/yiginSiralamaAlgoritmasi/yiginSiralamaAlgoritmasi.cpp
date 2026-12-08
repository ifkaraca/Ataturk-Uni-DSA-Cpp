#include <iostream>
#include <vector>

using namespace std;

void heapify(vector<int>& dizi, int n, int i)
{
	int enBuyuk = i;
	int sol = 2 * i + 1;
	int sag = 2 * i + 2;

	if (sol < n && dizi[sol] > dizi[enBuyuk])
	{
		enBuyuk = sol;
	}

	if (sag < n && dizi[sag] > dizi[enBuyuk])
	{
		enBuyuk = sag;
	}

	if (enBuyuk != i)
	{
		swap(dizi[i], dizi[enBuyuk]);
		heapify(dizi, n, enBuyuk);
	}
}

void heapySort(vector<int>& dizi)
{
	int n = dizi.size();

	for (int i = n / 2 - 1; i >= 0; i--)
	{
		heapify(dizi, n, i);
	}

	for (int i = n - 1; i > 0; i--)
	{
		swap(dizi[0], dizi[i]);
		heapify(dizi, i, 0);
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

int main() {
	vector<int> dizi = { 5,8,2,10,4,12,4,3,9,6 };
	cout << "Orjinal dizi: \n";
	diziYazdir(dizi);

	heapySort(dizi);
	cout << "Sirali dizi \n";
	diziYazdir(dizi);

	return 0;
}