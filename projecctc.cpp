#include<stdio.h>
#include<string.h>
#define MAX 100
#include <stdbool.h>
struct Product{
	char productId[10];
	char name[50];
	char unit[10];
	int qty;
	int status;

};
struct Transaction{
	char transId[20];
	char productId[10];
	char type[5];
	char date[15];
};
struct Product listproduct[MAX]={
	{"P001", "Sua Hop Vinamilk", "Hop", 120, 1},
    {"P002", "Mi Tom Hao Hao", "Hop", 350, 1},
    {"P003", "Gao Thom ST25", "Kg", 80, 1},
    {"P004", "Duong Trang", "Kg", 200, 1},
    {"P005", "Nuoc Ngot Pepsi", "Cai", 150, 1},
    {"P006", "Nuoc Rua Chen Sunlight", "Cai", 90, 1},
    {"P007", "Dau An Tuong An", "Cai", 60, 1},
    {"P008", "Banh Oreo", "Hop", 110, 1},
    {"P009", "Keeo Chay", "Cai", 40, 0},
    {"P010", "Bia Heineken", "Cai", 300, 1},
    {"P011", "Nuoc Mam Nam Ngu", "Cai", 75, 1},
    {"P012", "Trung Ga CP", "Hop", 50, 1},
    {"P013", "Cha Lua", "Cai", 30, 0},
    {"P014", "Kem Danh Rang P/S", "Cai", 200, 1},
    {"P015", "Xà Phòng Lifebuoy", "Cai", 180, 1},
    {"P016", "Danh Giay", "Cai", 45, 1},
    {"P017", "Muoi Iot", "Kg", 55, 1},
    {"P018", "Banh My", "Cai", 25, 0},
    {"P019", "Trà Xanh C2", "Cai", 130, 1},
    {"P020", "Ca Phe G7", "Hop", 140, 1},
    {"P021", "Bot Giat OMO", "Kg", 95, 1},
    {"P022", "Banh Chocopie", "Hop", 60, 1},
    {"P023", "Sua Tuoi TH", "Hop", 85, 1},
    {"P024", "Pho Goi Vifon", "Hop", 140, 1},
    {"P025", "Snack Rong Bien", "Cai", 65, 1},
    {"P026", "Nuoc Tang Luc Redbull", "Cai", 120, 1},
    {"P027", "Nuoc Khoang Lavie", "Cai", 300, 1},
    {"P028", "Xuc Xich Duc", "Cai", 40, 0},
    {"P029", "Banh Gai", "Cai", 20, 0},
    {"P030", "Sua Chua Vinamilk", "Hop", 180, 1}
};
int size=30;
void remoNewLine(char str[]) {
    str[strcspn(str, "\n")] = '\0';
};


void insertBook() {
    if (size == MAX) {
        printf("Mang da day , ko the chen them !!!\n");
        return;
    }
     	 struct Product insertproduct;
        printf("------------Nhap thong tin san pham can them---------------\n");
        printf("Nhap Id san pham: ");
        fgets(insertproduct.productId, sizeof(insertproduct.productId), stdin);
       	remoNewLine(insertproduct.productId);
       	 if (strlen(insertproduct.productId) == 0) {
            printf("ProductId khong duoc de trong!\n");
            return ;
        }
        for(int i=0;i<size;i++){
        	if(strcmp(insertproduct.productId,listproduct[i].productId)==0){
        		printf("Ma san pham bi trung\n");
        		return;
			}
		}
        printf("Nhap ten san pham : ");
        fgets(insertproduct.name, sizeof(insertproduct.name), stdin);
       	remoNewLine(insertproduct.name);
       	if(strlen(insertproduct.name)==0){
       		printf("Khong duoc de trong ten san pham\n");
       		return ;
		   }
        printf("Nhap don vi san pham : ");
        fgets(insertproduct.unit,sizeof(insertproduct.unit),stdin);
      	remoNewLine(insertproduct.unit);
        if(strlen(insertproduct.unit)==0){
       		printf("Khong duoc de trong don vi san pham\n");
       		return ;
		   }
        printf("Nhap so luong san pham ton kho : ");
        scanf("%d", &insertproduct.qty);
        if(insertproduct.qty<=0){
       		printf("So luong phai>=0\n");
       		return ;
		   }
        fflush(stdin);
        printf("Moi ban nhap trang thai san pham (1 = con SD, 0 = het han):");
        scanf("%d",&insertproduct.status);
        
    
	listproduct[size]= insertproduct;
	size++;
	printf("Chen thanh cong san pham vao cuoi danh sach\n");
   
    
};
int indexByproductId(char findId[]) {
    for (int i = 0; i < size; i++) {
        if (strcmp(listproduct[i].productId, findId)==0) {
            return i;
        }
    }
    return -1;
};

void editProduct() {
	char editid[50];
    printf("Nhap ma san pham can cap nhat thong tin : ");
    fgets(editid,50,stdin);
    remoNewLine(editid);
    int index = indexByproductId(editid);
    if (index < 0) {
        printf("KO tim thay san pham  nao !!!\n");
        return;
		}
	printf("---- Cap nhat thong tin san pham ----\n");

    fflush(stdin);
    printf("Nhap ten san pham moi : ");
    fgets(listproduct[index].name, sizeof(listproduct[index].name), stdin);
    remoNewLine(listproduct[index].name);
    	do{
		
    	if(strlen(listproduct[index].name)==0){
    		printf("cap nhat that bai moi ban nhap lai\n");
    		fgets(listproduct[index].name, sizeof(listproduct[index].name), stdin);
    		 remoNewLine(listproduct[index].name);
		}
		}while(strlen(listproduct[index].name) == 0);

    printf("Nhap don vi moi : ");
   
  	do{
  	fgets(listproduct[index].unit, sizeof(listproduct[index].unit), stdin);
    remoNewLine(listproduct[index].unit);
    if(strlen(listproduct[index].unit)==0){
    	printf("Ko co don vi san pham cap nhat that bai,Moi ban nhap lai\n");
    	 remoNewLine(listproduct[index].unit);
	}
	}while(strlen(listproduct[index].unit)==0);
    
   
    do{
	 printf("Nhap so luong moi : ");
    
    if (scanf("%d", &listproduct[index].qty) != 1) {
        printf("Nhap sai! Phai la so nguyen >=0\n");
        fflush(stdin);
        continue; 
    }

    if(listproduct[index].qty < 0){
        printf("So luong phai >=0, nhap lai!\n");
        fflush(stdin);
    }
	
	}while(listproduct[index].qty<0);
    printf("Nhap trang thai moi (1/0): ");
    scanf("%d", &listproduct[index].status);
    

    printf("Cap nhat thanh cong!\n");
}
int main(){
	int choice;
	while(1){
	printf("+-------------------------MENU-------------------------+\n");
    printf("|%-54s|\n","1. Them ma hang moi .");
    printf("|%-54s|\n","2. Cap nhat thong tin san pham  qua id.");
    printf("|%-54s|\n","3. Quan li trang thai san pham(khoa/xoa)");
    printf("|%-54s|\n","4. Tra cuu san pham theo id");
    printf("|%-54s|\n","5. Danh sach(phan trang).");
    printf("|%-54s|\n","6. Sap xep danh sach san pham");
    printf("|%-54s|\n","7. Giao dich xuat/nhap hang hoa");
    printf("|%-54s|\n","8. lich su xuat/nhap");
    printf("|%-54s|\n","9. Thoat chuong trinh");
    printf("+------------------------------------------------------+\n");
	printf("Moi ban nhap lua chon chuc nang:");
	scanf("%d",&choice);
	fflush(stdin);
	switch(choice){
		case 1:
		insertBook();
			break;
		case 2:
			editProduct();
			break;	
		case 3:
			break;
		case 4:
			break;
		case 5:
			break;
		case 6:
			break;	
		case 7:
			break;
		case 8:
			break;
		case 9:
			break;
		
		
	}
	}
	
	
	
	
	
return 0;	
}


