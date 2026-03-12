#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

#define ponto 200
#define linha 900
#define LED 5

void morse(int tempo,int vezes,int entrada) {
  gpio_set_direction(entrada,GPIO_MODE_OUTPUT);
for(int i = 0; i< vezes; i++){
    gpio_set_level(entrada,1);
    vTaskDelay(tempo / portTICK_PERIOD_MS);    
       gpio_set_level(entrada,0);
    vTaskDelay(250 / portTICK_PERIOD_MS);
}

}


 void s(){
    printf("S\n");
 morse(ponto,3,LED);
 vTaskDelay(750 / portTICK_PERIOD_MS);
}
 
 void o(){
    printf("O\n");
 morse(linha,3,LED);
 vTaskDelay(750 / portTICK_PERIOD_MS);
}


void app_main() {

 
  printf("Mensagem para Central\n");
  while (true) { 
  
s();
o();
s();
 
 vTaskDelay(3050 / portTICK_PERIOD_MS);

  }
}
