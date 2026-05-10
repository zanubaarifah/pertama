#include <iostream>
using namespace std;

int main() {
	struct mahasiswa
	{
		string nim;
		string nama;
		string jurusan;
		string judulBuku;
		string pengarang;
		string penerbit;
		string tahunterbit;
	};
	
	mahasiswa mhs;
	
	cout<<"Masukkan Nama Mahasiswa :" ;
	cin>>mhs.nama;
	cout<<"Masukkannim :" ;
	cin>>mhs.nim ;
	cout<<"Masukkan Jurusan :" ;
	cin>>mhs.jurusan;
	cout<<"\n========== Buku Yang Dipinjam ==========\n" ;
	
	cout<<"JudulBuku : ";
	cin>>mhs.judulBuku;
	cout<<"Nama Pengarang : ";
	cin>>mhs.pengarang;
	cout<<"Penerbit: ";
	cin>>mhs.penerbit;
	cout<<"Tahunterbit : ";
	cin>>mhs.tahunterbit;
	cout<<"\n========= Data Peminjaman Buku Mahasiswa =========\n" ;
	
	cout<<"NamaMahasiswa : "<<mhs.nama<<endl;
	cout<<"Nim : "<<mhs.nim<<endl;
	cout<<"Jurusan : "<<mhs.jurusan<<endl;
	cout<<"\n======= Buku Yang Dipinjam ============\n";
	
	cout<<"JudulBuku : "<<mhs.judulBuku<<endl;
	cout<<"NamaPengarang : "<<mhs.pengarang<<endl;
	cout<<"Penerbit : "<<mhs.penerbit<<endl;
	cout<<"TahunPenerbit : "<<mhs.tahunterbit<<endl;
	
	
	return 0;	
}
