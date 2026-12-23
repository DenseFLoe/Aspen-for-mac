char *__fastcall sub_18000EB10(unsigned __int8 *a1)
{
  snprintf(
    byte_1804EF6B8,
    0x1Fu,
    "%02X-%02X-%02X-%02X,%02X-%02X-%02X-%02X-%02X-%02X",
    a1[2],
    a1[3],
    a1[4],
    a1[5],
    a1[6],
    a1[7],
    a1[8],
    a1[9],
    a1[10],
    a1[11]);
  byte_1804EF6D7 = 0;
  return byte_1804EF6B8;
}
