#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void details();
void analytics();
void add();
void del();
void file();
void track();
void loadsales();

struct sale{
	string name;
	int number;
	double price;
};

const int max_sales=100;
sale sales[max_sales];
int count= 100;

void loadsales(){
	ifstream file("data.txt");
	count= 0;
	if (file.is_open()){
		while(file>> sales[count].name>>sales[count].number>>sales[count].price){
		count++;	
		}
		file.close();
		cout<< "Sales data updated successfulyy. "<<endl;
	}
	else{
		cout<< "No existing sales "<<endl;
	}
}

void details(){
	
	if (count>= max_sales){
		cout<< "Error"<<endl;
		return;
	}
	cout<<"---DETAILS---"<<endl;
	cout<<"Enter product name: "<<endl;
	cin>>sales[count].name;
	cout<<"Enter product quantity: "<<endl;
	cin>>sales[count].number;
	cout<<"Enter product price per item: "<<endl;
	cin>>sales[count].price;
	count++;
	cout<<"Data added! "<< endl;
}


void analytics(){
double total;
cout<<"---ANALYTICS---"<<endl;
for(int i=0; i<count; i++){
	total= sales[i].number *sales[i].price;
	cout<<"PRODUCT: "<<sales[i].name<<"TOTAL: "<<total<<endl;
}
}

void track(){
	string item;
	cout<<"---SEARCH ANY ITEM---"<<endl;
	cout<<"Enter item to search: "<<endl;
	cin>>item;
	bool found= false;
	for(int i=0; i<count; i++ ){
		if (sales[i].name== item){
			cout<< "Item found! "<<endl;
			cout<<sales[i].name<<"Quantity: "<<sales[i].number<< "Price: "<<sales[i].price<<endl;
			found= true;
			break;
  
		}
	}
	if (!found){
		cout<<"Item not found"<<endl;
	}
}

void add(){
	cout<<"---ADD ITEM---"<<endl;
	if(count>= max_sales){
		cout<<"Error"<<endl;
		return;
	}
	sale newitem;
	cout<<"Enter product name: "<<endl;
	cin>>newitem.name;
	
	for(int i=0; i<count; i++){
		if(sales[i].name== newitem.name){
			cout<<"Item already exists!"<<endl;
		return ;
		}
	}
	cout<<"Enter product quantity: "<<endl;
	cin>>newitem.number;
	cout<<"Enter price per product: "<<endl;
	cin>>newitem.number;
	
	sales[count] =newitem;
	count++;
	cout<<"Item added succesfully! "<<endl;
}

void del(){
	string ditem;
	cout<<"---DELETE ITEM---"<<endl;
	cout<<"Enter item to delete: "<<endl;
	cin>>ditem;
	bool found= false;
	
	for(int i=0; i<count; i++){
		if (sales[i].name== ditem){
			for(int j=0; j<count-1; j++ ){
				sales[j]= sales[j+1];
			}
			count--;
			cout<<"Item removed!"<<endl;
			found= true;
	        break;			
	}
	}
	if(!found){
		cout<<"Item not found"<<endl;
		
	}
}


void file(){
ofstream file("data.txt");
for(int i=0; i<count; i++){
	file<<sales[i].name<<" "<<sales[i].number<<sales[i].price<<endl;
}
file.close();
cout<<"Sales data updated"<<endl;
}


int main(){
	int choice;
	loadsales();
	
	
	do{
		cout<<"---DATA SALES ANALYST---"<<endl;
		cout<<"Press 1 to enter data"<<endl;
			cout<<"Press 2 to view analytics"<<endl;
				cout<<"Press 3 to track item"<<endl;
					cout<<"Press 4 to add new item"<<endl;
						cout<<"Press 5 to delete item"<<endl;
							cout<<"Press 6 to save items to file"<<endl;
								cout<<"Press 7 to exit"<<endl;
	cin>>choice;
	switch(choice){
		case 1:
				details();
				break;
		case 2:
			analytics();
			break;
			
		case 3:
			track();
			break;
			
		case 4:
		add();
		break;
		
		case 5:
		del();
		break;
		
		case 6:
		file();
		break;
		
		case 7:
		cout<<"Exiting program"<<endl;
		break;
		
		default:
		cout<<"Invalid number!"<<endl;	
			
	}							
		
	}while(choice!=7);
	
	return 0;
}












