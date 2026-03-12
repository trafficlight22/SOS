#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

#define ponto 200
#define linha 800
#define nada 0
#define LED 2
#define LIGADO 1
#define DESLIGADO 0

void simbolo (int tempo){
  gpio_set_level(LED,LIGADO);
  vTaskDelay(tempo / portTICK_PERIOD_MS);
  gpio_set_level(LED, DESLIGADO);
  vTaskDelay(200 / portTICK_PERIOD_MS);
}

void morse (int _1, int _2, int _3, int _4){
simbolo(_1);
simbolo(_2);
simbolo(_3);
simbolo(_4);
}




void pisca( int tempo, int vezes, int pino){ 


for (int i = 0; i < vezes; i++){
  gpio_set_level(LED,LIGADO);
  vTaskDelay(tempo / portTICK_PERIOD_MS);
  gpio_set_level(LED, DESLIGADO);
  vTaskDelay(200 / portTICK_PERIOD_MS);
 }
}



 void S(){
  // . . . s
  morse(ponto,ponto,ponto,nada);
  vTaskDelay(200/ portTICK_PERIOD_MS);
 }

 
 void O(){
  morse(linha,linha,linha,nada);
  vTaskDelay(800/ portTICK_PERIOD_MS);
 }

void app_main() {
 gpio_set_direction(LED, GPIO_MODE_OUTPUT); 
  while (true) {
  S();
  O();
  S();
  vTaskDelay(400/ portTICK_PERIOD_MS);
  }
}



  
   
  
   
