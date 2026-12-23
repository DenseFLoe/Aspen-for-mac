__int64 __fastcall sub_18018C180(char *Destination, int a2)
{
  char Source[32]; // [rsp+40h] [rbp-38h] BYREF

  memset(Source, 0, sizeof(Source));
  snprintf(Source, 0x1Fu, "%02X-%02X-%02X-%02X", (unsigned __int8)a2, BYTE1(a2), BYTE2(a2), HIBYTE(a2));
  strncpy(Destination, Source, 0x3Fu);
  Destination[63] = 0;
  return 0;
}
