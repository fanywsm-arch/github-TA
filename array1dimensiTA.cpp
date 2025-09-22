#include <iostream>
using namespace std;

int main () {
	
	int nilaiMahasiswa [] = {95, 75, 90, 85, 70};
	
	cout << "Nilai mahasiswa pertama: " << nilaiMahasiswa [0] << endl;
	cout << "Nilai mahasiswa kedua: " << nilaiMahasiswa [1] << endl;
	
	nilaiMahasiswa[2] = 80;
	
	cout << "Nilai mahasiswa ketiga setelah diubah: " << nilaiMahasiswa[2] << endl;
	cout << "Keseluruhan nilai mahasiswa: " << endl;
	
	for (int i = 0; i<5; i++) {
		cout << nilaiMahasiswa[i] << " ";
	}
	cout << endl;
	
	return 0;
}
