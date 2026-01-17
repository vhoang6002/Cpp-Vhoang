#include<bits/stdc++.h>
using namespace std;
struct Product{
	string name;
	int price;
	int quantity;
	
	//nhap dl 
	friend istream& operator >>(istream &input, Product & product){
		cout<<"Nhap ten san pham: ";
		cin.ignore();
		getline(cin,product.name);
		cout<<"Nhap gia: ";
		cin>>product.price;
		cout<<"Nhap so luong: ";
		cin>>product.quantity;
		return input;
	}
	//xuat dl
	friend ostream& operator <<(ostream &output, Product product){
		output<<"Ten san pham: "<<product.name;
		output<<", don gia: "<<product.price;
		output<<", so luong: "<<product.quantity;
		return output;
	}
};

//======== Menu ql======== 
int menu(){
	cout<<"==========Menu=========="<<endl;
	cout<<"1. Xem danh sach san pham"<<endl;
	cout<<"2. Them san pham moi"<<endl;
	cout<<"3. Xoa san pham"<<endl;
	cout<<"0. Thoat"<<endl;
	cout<<"Hay chon chuc nang: ";
	int i;
	cin>>i;
	return i;
}

//========product_show======== 
void product_show(Product *product, int size){
	system("cls");
	if(size==0){
		cout<<"Hien chua co san pham nao!"<<endl;
	}
	else{
		cout << "=== DANH SACH SAN PHAM ===" << endl;
		for(int i=0;i<size;i++){
			cout<<i+1<<". "<<product[i]<<endl;
		}	
	}
	
}

//========product_add======== 
void product_add(Product *&product, int &size){
	system("cls");
	cout << "=== THEM SAN PHAM ===" << endl;
	Product *new_product =new Product [size+1];
	for(int i=0;i<size;i++){
		new_product[i]=product[i];
	}
	cout<<"Hay nhap thong tin san pham:"<<endl;
	cin>>new_product[size];
	delete[] product;
	product=new_product;
	cout<<"-> Da them san pham thanh cong!"<<endl;
	size++;
}
//========product_del======== 
void product_delete(Product *&product, int &size){
	system("cls");
	if(size==0){
		cout<<"Hien khong co san pham!"<<endl;
	}
	else{
		product_show(product,size);
		cout<<endl<<"Hay nhap ten san pham ban muon xoa: ";
		string del_name;
		cin.ignore();
		getline(cin,del_name);
		int index=-1;
		for(int i=0;i<size;i++){
			if(del_name==product[i].name){
				index=i;
				break;
			}
		}
		if(index==-1) cout<<"Khong tim thay san pham!"<<endl;
		else{
			Product *product_del = new Product[size-1];
			int j=0;
			for(int i=0;i<size;i++){
				if(i==index) continue;
				product_del[j]=product[i];
				j++;
			}
			delete[] product;
			product=product_del;
			size--;
			cout<<"Da xoa san pham thanh cong!"<<endl;
		}
	}
}
int main(){
	int size=0;
	Product *product= new Product[size];
	while(true){
		system("cls");
		int choose =menu();
		if(choose==1) product_show(product, size);
		else if(choose==2) product_add(product, size);
		else if(choose==3) product_delete(product, size);
		else if(choose==0){
			cout<<"Good bye!"<<endl;
			return 0;
		}
		cout<<"Ban co muon tiep tuc khong?(1/0): ";
		int repeat;
		cin>> repeat;
		if(repeat!=1) {
			cout<<"Good bye!";
			return 0;
		}
	}
	return 0;
} 
