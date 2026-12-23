__int64 __fastcall sub_18019A2F0(const char *a1, const char *a2, const char *a3)
{
  __time64_t Time[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v8[48]; // [rsp+40h] [rbp-C0h] BYREF
  char v9[16]; // [rsp+100h] [rbp+0h] BYREF
  char Source[8]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v11; // [rsp+118h] [rbp+18h]
  __int64 v12; // [rsp+120h] [rbp+20h]
  __int64 v13; // [rsp+128h] [rbp+28h]
  __int64 v14; // [rsp+130h] [rbp+30h]
  __int64 v15; // [rsp+138h] [rbp+38h]
  __int64 v16; // [rsp+140h] [rbp+40h]
  __int64 v17; // [rsp+148h] [rbp+48h]
  char Buffer[24]; // [rsp+150h] [rbp+50h] BYREF

  v9[5] = 0;
  memset(v8, 0, sizeof(v8));
  *(_QWORD *)Source = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  strcpy(v9, ".dll");
  snprintf(Buffer, 0x10u, "%s%s", a1, v9);
  j__time64_1(Time);
  *(_DWORD *)&Data = sub_1801E9A50(LODWORD(Time[0]));
  snprintf(Source, 0x3Fu, "%lu", *(_DWORD *)&Data);
  v8[0] = 1000000000;
  strncpy((char *)&v8[1], Source, 0x17u);
  v8[7] = 1000000000;
  v8[8] = 1000000000;
  strncpy((char *)&v8[9], &byte_180553ADF, 0x17u);
  v8[15] = 1;
  strncpy((char *)&v8[16], a2, 0x3Fu);
  strncpy((char *)&v8[32], a3, 0x3Fu);
  return sub_1801E9160(Buffer, v8, 0, 0);
}
