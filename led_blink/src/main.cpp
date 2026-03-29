#include "xil_printf.h"
#include "xparameters.h"
#include "xgpio.h"
#include <xstatus.h>

#define BaseAddress XPAR_AXI_GPIO_0_BASEADDR
#define LED 1
#define SW 2


XGpio gpio;

void init(){
    int status = XGpio_Initialize(&gpio, BaseAddress);
    if(status == XST_SUCCESS){
        print("Initialization successful");
    }else{
        print("Initialization Failed");
    }
}
int main(){

init();


XGpio_SetDataDirection(&gpio,LED,0x0);
XGpio_SetDataDirection(&gpio,SW,0x1);

u32 value;

// XGpio_DiscreteWrite(&gpio,LED,0x1);
while(1){

    value = XGpio_DiscreteRead(&gpio,SW);
    XGpio_DiscreteWrite(&gpio,LED,value);
}

    
}

