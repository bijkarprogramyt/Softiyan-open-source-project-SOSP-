#include <stdio.h>
int main(){
  // os name array 
  char osName[] = "Softiyan OS";
  // os Version array 
  char osVersion[] = "0.0.0.3a";
  // os Version code varible 
  int versionCode = 2;
  // os name print 
  printf("os: %s\n", osName);
  // os Verison print 
  printf("version: %s\n", osVersion);
  // os Version code 
  printf("version code: %d\n",versionCode);
  // os user 
  char username[30];
  printf("enter your name:");
  scanf("%s", username);
  printf("welcome %s\n",username);
  return 0;
}
