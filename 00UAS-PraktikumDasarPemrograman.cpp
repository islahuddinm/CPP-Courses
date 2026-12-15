/*

Kelompok:

    1. Nama : Muhammad Islahuddin
       NIM  : 202651050
       Kelas: B Informatika

    2. Nama : M Naufal Hasan Mubarok
       NIM  : 202651063
       Kelas: B Informatika

    3. Nama : Muhamad Nurul Ilmi
       NIM  : 202651064
       Kelas: B Informatika

*/

#include<iostream>

// command to compile: g++ 00UAS-PraktikumDasarPemrograman.cpp -o 00UAS-PraktikumDasarPemrograman
// command to running: ./00UAS-PraktikumDasarPemrograman.exe

int jumlahMahasiswa;

int main() {

    std::cout << "Mohon input jumlah mahasiswa: ";
    std::cin >> jumlahMahasiswa;
    std::cout << "\nMohon input data mahasiswa!" << std::endl;

    int nim[jumlahMahasiswa];
    std::string namaMahasiswa[jumlahMahasiswa];
    int nilaiTugas[jumlahMahasiswa];
    int nilaiUTS[jumlahMahasiswa];
    int nilaiUAS[jumlahMahasiswa];

    for(int i = 0; i < jumlahMahasiswa; i++) {

        std::cout << "Masukkan NIM: ";
        std::cin >> nim[i];

        std::cout << "Masukkan nama mahasiswa: ";
        std::getline(std::cin >> std::ws, namaMahasiswa[i]);

        std::cout << "Masukkan nilai tugas: "; 
        std::cin >> nilaiTugas[i];

        std::cout << "Masukkan nilai UTS: ";
        std::cin >> nilaiUTS[i];

        std::cout << "Masukkan nilai UAS: ";
        std::cin >> nilaiUAS[i];
        std::cout << std::endl;
    }

    float nilaiAkhir[jumlahMahasiswa];
    char grade[jumlahMahasiswa];

    for(int i = 0; i < jumlahMahasiswa; i++) {
        
        nilaiAkhir[i] = (nilaiTugas[i] * 0.2) + (nilaiUTS[i] * 0.3) + (nilaiUAS[i] * 0.5);

        if(nilaiAkhir[i] >= 85) {
            grade[i] = 'A';
        }
        else if(nilaiAkhir[i] >= 75) {
            grade[i] = 'B';
        }
        else if(nilaiAkhir[i] >= 60) {
            grade[i] = 'C';
        }
        else if(nilaiAkhir[i] >= 50) {
            grade[i] = 'D';
        }
        else {
            grade[i] = 'E';
        }
    }

    std::cout << "-----------------------" << std::endl;
    std::cout << " Penentuan nilai grade " << std::endl;
    std::cout << "-----------------------" << std::endl;
    std::cout << "| Nilai Akhir | Grade |" << std::endl;
    std::cout << "| 85 - 100    | A     |" << std::endl;
    std::cout << "| 75 - 84     | B     |" << std::endl;
    std::cout << "| 60 - 74     | C     |" << std::endl;
    std::cout << "| 50 - 59     | D     |" << std::endl;
    std::cout << "| 0 - 49      | E     |" << std::endl;
    std::cout << "-----------------------\n" << std::endl;

    std::cout << "Hasil akhir nilai mahasiswa:" << std::endl;

    int angkaUrut = 0;
    for(int i = 0; i < jumlahMahasiswa; i++) {

        angkaUrut++;
        std::cout << angkaUrut << ". " << namaMahasiswa[i] << ": " << nilaiAkhir[i] << ", grade: " << grade[i] << std::endl;

    }

    std::cout << "\nKeterangan kelulusan:" << std::endl;

    for(int i = 0; i < jumlahMahasiswa; i++) {

        if( nilaiAkhir[i] >= 60) {

            std::cout << namaMahasiswa[i] << " = LULUS" << std::endl;
        } else {

            std::cout << namaMahasiswa[i] << " = TIDAK LULUS" << std::endl;
        }
    }

    return 0;
}