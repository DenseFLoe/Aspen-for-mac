__int64 __fastcall sub_18019A5E0(const char *a1, char *a2, int a3)
{
  __int64 v4; // rsi
  __int64 result; // rax
  int v7; // eax
  __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v9[7]; // [rsp+38h] [rbp-C8h] BYREF
  char v10[192]; // [rsp+70h] [rbp-90h] BYREF
  char v11[8]; // [rsp+130h] [rbp+30h] BYREF
  char Buffer[8]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v13; // [rsp+140h] [rbp+40h]
  int v14; // [rsp+148h] [rbp+48h]
  char v15[24]; // [rsp+150h] [rbp+50h] BYREF

  v4 = a3;
  v8 = 0;
  memset(v9, 0, sizeof(v9));
  memset(v10, 0, sizeof(v10));
  strcpy(v11, ".dll");
  v11[5] = 0;
  snprintf(v15, 0x10u, "%s%s", a1, v11);
  result = sub_1801E9360(v15, v10, v9);
  if ( (_DWORD)result == 0 )
  {
    *(_QWORD *)Buffer = 0;
    v13 = 0;
    v14 = 0;
    sscanf(&v10[4], "%I64d", &v8);
    v7 = sub_1801E9AC0((unsigned int)v8);
    sprintf(Buffer, "%lu", v7);
    strncpy(a2, Buffer, (int)v4 - 1);
    a2[v4 - 1] = 0;
    return 0;
  }
  return result;
}
