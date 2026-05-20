#include<iostream>
using namespace std;

//Fungsi menghitung lembur
int hitungLembur(int jamKerja) {
	if (jamKerja > 8){
		return (jamKerja-8)*10000;
	}else {
		return 0;
	}
}
int main(){
	int jml;
    string nama[100];
	int jamKerja[100];
	int jamLembur[100];
	int totalHonor[100];
	int honorHarian = 80000;
	
	cout<<"Masukkan Jumlah Pegawai : ";
	cin>>jml;
	
	for (int i= 0; i <jml; i++) {
	
		cout<<"\nPegawai ke-             : "<<i + 1<<endl;
		
		cout<<"Nama Pegawai            : ";
		cin>>nama[i];
		cout<<"Jumlah Jam Kerja        : ";
		cin>>jamKerja[i];
		
		jamLembur[i] = hitungLembur (jamKerja[i]);
		
		//fungsi menghitung total honor
		
		totalHonor[i] = honorHarian + jamLembur[i];
	}
	cout<<"\n============== HASIL PRHITUNGAN HONOR ==============="<<endl;
	
	for (int i =0; i <jml; i++){
		
	cout<<"\nNama Pegawai            : "<<nama[i]<<endl;
	cout<<"Jumlah Jam Kerja        : "<<jamKerja[i]<<" jam"<<endl;
	cout<<"Honor Harian            : Rp. "<<honorHarian<<endl;
	cout<<"Honor Lembur            : Rp. "<<jamLembur[i]<<endl;
	cout<<"Total Honor             : Rp. "<<totalHonor[i]<<endl;
}
return 0;
}

