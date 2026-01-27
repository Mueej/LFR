void serial_check(){
  if (Serial.available()) {
    String input = Serial.readStringUntil('\n');
    if (input.length() >= 4) {
      speed = atoi(input.substring(0, 3).c_str());
      side = input.charAt(3);

      // Save to ROM
      prefs.begin("pid-values", false);
      prefs.putFloat("speed", speed);
      prefs.putChar("side", side);
      prefs.end();

      Serial.print("Updated and saved speed: "); Serial.println(speed);
      Serial.print("Updated and saved side: "); Serial.println(side);
    }
  }
}
