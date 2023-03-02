// void createServer() {
//  Serial.print("Configuring access point...");
//  Serial.println(ssid);

//  WiFi.mode(WIFI_AP);
//  WiFi.softAP(ssid, password);

//  IPAddress myIP = WiFi.softAPConfig(local_ip, gateway, subnet);

//  Serial.print("IP Address : ");
//  Serial.println(myIP);

//  serverRouting();

//  server.begin();
//  Serial.println("HTTP server started");
// }

// void serverRouting() {
//  server.on("/changeFace", HTTP_POST, handleChangeFace);
//  server.on("/changeMode", HTTP_POST, handleChangeMode);
//  server.onNotFound(handleServerNotFound);
// }

// void handleChangeFace() {
//  if (server.hasArg("face_number")) {   
//    active_preset = server.arg("face_number").toInt();

//    server.send(200, "text/plain", "Change Face Success");
//  } else {
//    server.send(400, "text/plain", "required parameter 'face_number'");
//  }
// }

// void handleChangeMode() {
//  if (server.hasArg("mode")) {   
//    active_mode = server.arg("mode").toInt();

//    server.send(200, "text/plain", "Change Mode Success");
//  } else {
//    server.send(400, "text/plain", "required parameter 'mode'");
//  }
// }

// void handleServerNotFound() {
//  server.send(404, "text/plain", "404 Not Found");
// }
