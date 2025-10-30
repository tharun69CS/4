#include <stdio.h> 
#include <string.h> 
void encrypt(int key[2][2], char msg[]) { 
 int len = strlen(msg); 
 if (len % 2 != 0) msg[len++] = 'X'; // pad if odd length 
 msg[len] = '\0'; 
 printf("Encrypted Text: "); 
 for (int i = 0; i < len; i += 2) { 
 int a = msg[i] - 'A'; 
 int b = msg[i + 1] - 'A'; 
 int x = (key[0][0]*a + key[0][1]*b) % 26; 
 int y = (key[1][0]*a + key[1][1]*b) % 26; 
 printf("%c%c", x + 'A', y + 'A'); 
 } 
 printf("\n"); 
} 
int main() { 
 int key[2][2]; 
 char msg[100]; 
 printf("Enter 2x2 key matrix (integers):\n"); 
 for (int i = 0; i < 2; i++) 
 for (int j = 0; j < 2; j++) 
 scanf("%d", &key[i][j]); 
 printf("Enter message (uppercase only): "); 
 scanf("%s", msg); 
 encrypt(key, msg); 
 return 0; 
}