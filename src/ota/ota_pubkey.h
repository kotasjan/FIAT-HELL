#pragma once
#include <stdint.h>
// Raw Ed25519 public key. The matching private key is tools/ota_private.pem
// and is not committed. tools/sign_firmware.py produces a 64-byte signature.
static const uint8_t OTA_PUBKEY[32] = { 103, 148, 43, 199, 1, 85, 93, 254, 102, 209, 166, 164, 188, 254, 125, 206, 26, 101, 120, 105, 29, 185, 202, 155, 9, 236, 157, 166, 146, 245, 57, 200 };
