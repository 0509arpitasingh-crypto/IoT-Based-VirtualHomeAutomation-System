#define BLYNK_TEMPLATE_ID "TMPL30TtG4XIK"
#define BLYNK_TEMPLATE_NAME "IoT Based Virtual Home Automation System"
#define BLYNK_AUTH_TOKEN "J6dFRI-y-xkiQ9Eebm_eOhqTvxn4VvOl"

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

//wifi credentials
char ssid[] = "Airtel_Kuna_5246";
char pass[] = "air13419";

//output pins
#define BEDROOM_LIGHT 2
#define BEDROOM_FAN 3
#define AIR_CONDITIONER 4
#define LIVINGROOM_LIGHT 5
#define KITCHEN_LIGHT 6
#define MAIN_DOOR_LOCK 7


void setup() {
  Serial.begin(115200);

  pinMode(BEDROOM_LIGHT, OUTPUT);
  pinMode(BEDROOM_FAN, OUTPUT);
  pinMode(AIR_CONDITIONER, OUTPUT);
  pinMode(LIVINGROOM_LIGHT, OUTPUT);
  pinMode(KITCHEN_LIGHT, OUTPUT);
  pinMode(MAIN_DOOR_LOCK, OUTPUT);

   Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

BLYNK_WRITE(V0){
  int state = param.asInt();
  digitalWrite(BEDROOM_LIGHT, state);
}

BLYNK_WRITE(V1){
  int state = param.asInt();
  digitalWrite(BEDROOM_FAN, state);
}

BLYNK_WRITE(V2){
  int state = param.asInt();
  digitalWrite(AIR_CONDITIONER, state);
}

BLYNK_WRITE(V3){
  int state = param.asInt();
  digitalWrite(LIVINGROOM_LIGHT, state);
}

BLYNK_WRITE(V4){
  int state = param.asInt();
  digitalWrite(KITCHEN_LIGHT, state);
}

BLYNK_WRITE(V5){
  int state = param.asInt();
  digitalWrite(MAIN_DOOR_LOCK, state);
}


void loop() {
  Blynk.run();
}
