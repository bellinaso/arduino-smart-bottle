#include <OneWire.h>
#include <DallasTemperature.h>
#include <Ultrasonic.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>


#define LCD_ENDERECO 0x27 // Endereços comuns: 0x27, 0x3F
#define LCD_COLUNAS 16
#define LCD_LINHAS 4

#define PINO_TRIG 8
#define PINO_ECHO 7
#define PINO_ONE_WIRE 6

const float ALTURA_GARRAFA_CM = 20.7; // distância do sensor até o fundo (garrafa vazia)
const int CAPACIDADE_ML = 2000;


LiquidCrystal_I2C lcd(LCD_ENDERECO, LCD_COLUNAS, LCD_LINHAS);
OneWire oneWire(PINO_ONE_WIRE);
DallasTemperature sensores(&oneWire);
Ultrasonic ultrassonico(PINO_TRIG, PINO_ECHO);


void setup() {
  Serial.begin(9600);

  pinMode(PINO_TRIG, OUTPUT);
  pinMode(PINO_ECHO, INPUT);

  sensores.begin();

  lcd.init();
  lcd.backlight();
  lcd.clear();
  lcd.setCursor(0, 1);
  lcd.print("Garrafa");
  lcd.setCursor(0, 2);
  lcd.print("Inteligente");
}

void loop() {
  float temperaturaC = lerTemperatura();
  float distanciaCM = lerDistanciaCM();
  int volumeML = calcularVolumeML(distanciaCM);

  atualizarDisplay(temperaturaC, volumeML);

  delay(1000);
}

float lerTemperatura() {
  sensores.requestTemperatures();
  return sensores.getTempCByIndex(0);
}

float lerDistanciaCM() {
  digitalWrite(PINO_TRIG, LOW);
  delayMicroseconds(2);

  digitalWrite(PINO_TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(PINO_TRIG, LOW);

  float tempo = pulseIn(PINO_ECHO, HIGH);
  return tempo * 0.034 / 2;
}

int calcularVolumeML(float distanciaCM) {
  float percentual = 1 - (distanciaCM / ALTURA_GARRAFA_CM);
  int volume = percentual * CAPACIDADE_ML;

  if (volume < 0) {
    volume = 0;
  }

  return volume;
}

void atualizarDisplay(float temperaturaC, int volumeML) {
  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print(int(temperaturaC));
  lcd.print(" C");
  lcd.print((char)223);

  lcd.setCursor(0, 1);
  lcd.print(volumeML);
  lcd.print(" mL");
}