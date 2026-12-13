extern volatile int gain;
__declspec(dllexport) int twice(int x){return x*2+gain;}
int entry(void){return twice(4);}
