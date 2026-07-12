#include <iostream>
#include <string>
#include <cstdio>
using namespace std;
#include "huffman.h"

int main(){
	huffman h;
	int choice;
	string fname;
	
	
	while(1){
		
		printf("1. compress \n");
		printf("2. decompress \n");
		printf("3. exit \n");
		printf("enter ur choice \n");
		cin>>choice;
			if(choice==1){
				printf("enter file name to compress \n");
				cin>>fname;
				printf("ur file is being compressed \n");
				h.compress(fname);
				
			}
			
			else if(choice==2){
				printf("enter file name to decompress \n");
				cin>>fname;
				printf("ur file is being decompressed \n");
				h.decompress(fname);
				
			}
			
			else if(choice==3){
				break;
			}
			
			else{
				printf("invalid option \n");
				break;
			}
	}
	
}
