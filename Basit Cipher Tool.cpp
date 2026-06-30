#include <iostream>
#include <limits>
#include <string>

using namespace std;

void menu(int &menu_sec){
	cout<<"\n			CIPHER TOOL (SIFRELEME) PROGRAMINA HOSGELDINIZ YAPMAK ISTEDIGINIZ ISLEMI SECINIZ\n";
	cout<<"			--------------------------------------------------------------------------------\n";
	cout<<"SIFRELEME = 1\n";
	cout<<"SIFRE COZME = 2";
	cout<<"				(Lutfen Isleminizi 1-2-3 Arasinda Yapiniz)";
	cout<<"\nPROGRAMI KAPATMAK = 3\n\n";
	cout<<"Seciminiz = ";
	while(!(cin>>menu_sec) || menu_sec<1 || menu_sec>3){
		cin.clear();
		cin.ignore(1000,'\n');
		cout<<"\nLutfen Gecerli Bir Secim Yapiniz\n";
		cout<<"Seciminiz= ";}}

void sifrele(string &kelime,int &sif_sayi){
	cout<<"Sifreleme Sirasinda Harflerin Ne Kadar Otelenecegini (1-50) Arasinda Bir Sayi Ile Seciniz= ";
	while(!(cin>>sif_sayi) || sif_sayi<1 || sif_sayi>50){
		cin.clear();
		cin.ignore(1000,'\n');
		cout<<"\nLutfen Gecerli Bir Secim Yapiniz\n";
		cout<<"Seciminiz= ";}
		
	cout<<"\nUYARI!! (Lutfen Ingilizce Karakter Kullanin Aksi Taktirde Hatali Sifreler)\n";
	cout<<"\nSifrelenecek Cumleyi Giriniz= ";
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	getline(cin,kelime);
	cout<<"Sifrelenmis Cumle= ";
	for(int i=0;i<kelime.size();i++){
		kelime[i]=(kelime[i]+sif_sayi);}
		cout<<kelime;
		cout<<"\n=======================================================================================================================\n\n";}
		
void coz(string &kelime,int &sif_sayi){
	cout<<"Sifreleme Sirasinda Harfleri Ne Kadar Otelediginizi (1-50) Arasinda Bir Sayi Ile Seciniz= ";
	while(!(cin>>sif_sayi) || sif_sayi<1 || sif_sayi>50){
		cin.clear();
		cin.ignore(1000,'\n');
		cout<<"\nLutfen Gecerli Bir Secim Yapiniz\n";
		cout<<"Seciminiz= ";}
		
	cout<<"\nUYARI!! (Lutfen Ingilizce Karakter Kullanin Aksi Taktirde Hatali Cevirir)\n";
	cout<<"\nSifresi Acilacak Cumleyi Giriniz = ";
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	getline(cin,kelime);
	cout<<"Sifresi Acilmis Cumle= ";
	for(int i=0;i<kelime.size();i++){
		kelime[i]=(kelime[i]-sif_sayi);}
		cout<<kelime;
		cout<<"\n=======================================================================================================================\n\n";}


	void veda(){
		cout<<"				PROGRAM KAPANMISTIR IYI GUNLER DILERIZ :)\n";}


int main(){
	int menu_sec=0;
	string kelime;
	int sif_sayi=0;
	
	do{
	menu(menu_sec);
	
	if(menu_sec==1){
		sifrele(kelime,sif_sayi);}
	
	else if(menu_sec==2){
		coz(kelime,sif_sayi);}
		
	else if(menu_sec==3){
		veda();
		return 0;}}
		
	while(true);}
