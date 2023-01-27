//void createServer() {
//  Serial.print("Configuring access point...");
//  Serial.println(ssid);
//
//  WiFi.mode(WIFI_AP);
//  WiFi.softAP(ssid, password);
//
//  IPAddress myIP = WiFi.softAPIP();
//  Serial.print("IP Address : ");
//  Serial.println(myIP);
//
//  serverRouting();
//
//  server.begin();
//  Serial.println("HTTP server started");
//}
//
//void serverRouting() {
//  server.on("/changeFace", HTTP_POST, handleChangeFace);
//  server.onNotFound(handleServerNotFound);
//}
//
//void handleChangeFace() {
//  if (server.hasArg("face_number")) {
//    Serial.print(server.arg("face_number"));
//    server.send(200, "text/plain", "Change Face");
//  } else {
//    server.send(400, "text/plain", "required parameter 'face_number'");
//  }
//}
//
//void handleServerNotFound() {
//  server.send(404, "text/plain", "404 Not Found");
//}
