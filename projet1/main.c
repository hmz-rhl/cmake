#include "hello.h"

int main(int argc, char **argv){
	if(argc == 1) sayHello();
	else sayHi();
	return 0;
}
