// class ServerCallbacks : public BLEServerCallbacks {
//   void onConnect(BLEServer *myServer) {
//     bleConnected = true;
//   }
//   void onDisconnect(BLEServer *myServer) {
//     bleConnected = false;

//     // myServer->startAdvertising();
//   }
// };

// char value[50] = "Default";
// class MyCharacteristicCallbacks : public BLECharacteristicCallbacks {
//   void onWrite(BLECharacteristic *customCharacteristic) {
//     std::string rcvString = customCharacteristic->getValue();
//     Serial.print("raw value : ");
//     Serial.println(rcvString.c_str());
//     if (rcvString.length() > 0) {
//       Serial.println("Value Received from BLE: ");
//       for (int i = 0; i < rcvString.length(); ++i) {
//         Serial.print(rcvString[i]);
//         value[i] = rcvString[i];
//       }
//       for (int i = rcvString.length(); i < 50; ++i) {
//         value[i] = NULL;
//       }
//       customCharacteristic->setValue((char *)&value);
//     } else {
//       Serial.println("Empty Value Received!");
//     }
//   }
// };

// void bleSetup() {
//   // BLE initialization
//   BLEDevice::init("RinaBoard-ESP32");

//   // BLE server setup
//   pServer = BLEDevice::createServer();
//   pServer->setCallbacks(new ServerCallbacks());

//   // BLE service setup
//   BLEService *pService = pServer->createService(SERVICE_UUID);

//   // BLE service characteristic setup
//   customCharacteristic = pService->createCharacteristic(
//     CHARACTERISTIC_UUID,
//     BLECharacteristic::PROPERTY_READ | BLECharacteristic::PROPERTY_WRITE | BLECharacteristic::PROPERTY_NOTIFY | BLECharacteristic::PROPERTY_INDICATE);
//   customCharacteristic->setCallbacks(new MyCharacteristicCallbacks());

//   // BLE descriptor setup
//   BLE2902 *ble2902 = new BLE2902();
//   ble2902->setNotifications(true);
//   customCharacteristic->addDescriptor(ble2902);

//   BLEDescriptor *customDescriptor = new BLEDescriptor(DESCRIPTOR_UUID);
//   customDescriptor->setValue("control-led");
//   customCharacteristic->addDescriptor(customDescriptor);

//   // BLE advertising setup
//   BLEAdvertising *pAdvertising = pServer->getAdvertising();
//   pAdvertising->addServiceUUID(SERVICE_UUID);
//   // pAdvertising->setScanResponse(true);
//   // pAdvertising->setMinPreferred(0x06);  // functions that help with iPhone connections issue
//   // pAdvertising->setMinPreferred(0x12);

//   pService->start();
//   pServer->startAdvertising();
// }