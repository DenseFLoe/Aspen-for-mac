int __cdecl sub_100290FF(char *Str1, char *Str, int a3, int a4, void *a5, int a6)
{
  int v6; // eax
  int v7; // edi
  const char *v8; // eax
  size_t v9; // eax
  const char *v10; // edi
  const char *v11; // eax
  unsigned int v12; // eax
  const char *v13; // eax
  char *v14; // eax
  char *v15; // esi
  void *Src; // [esp+10h] [ebp-2F64h] BYREF
  int v19; // [esp+14h] [ebp-2F60h] BYREF
  int v20; // [esp+18h] [ebp-2F5Ch] BYREF
  int v21; // [esp+1Ch] [ebp-2F58h] BYREF
  char Destination[24]; // [esp+20h] [ebp-2F54h] BYREF
  char v23[20]; // [esp+38h] [ebp-2F3Ch] BYREF
  char Source[80]; // [esp+4Ch] [ebp-2F28h] BYREF
  _BYTE v25[128]; // [esp+9Ch] [ebp-2ED8h] BYREF
  _DWORD v26[1090]; // [esp+11Ch] [ebp-2E58h] BYREF
  char v27[7504]; // [esp+1224h] [ebp-1D50h] BYREF

  v20 = -1;
  v21 = 0;
  if ( a6 != 0 )
    v6 = unknown_libname_126(a6);
  else
    v6 = sub_1000FAC2();
  v7 = v6;
  memset(v23, 0, 0x12u);
  sub_100029F6(Source, Str1, 77);
  if ( strlen(Str) != 0 )
    sub_100029F6(Destination, Str, 21);
  else
    sub_100029F6(Destination, "0.0.0", 21);
  sub_100149D8(2, off_10405984, 1333, "(FV - %s)", Destination);
  v8 = (const char *)sub_10020DC7(Source, Destination, 0, v27, &v21);
  if ( v8 != nullptr && v8 != (const char *)83 )
  {
    sub_100149D8(4, off_10405984, 1338, v8);
    sub_100029F6(a5, "fail", 7500);
    return -2;
  }
  if ( sub_1002772B(&v20) != 0 )
  {
    sub_100149D8(4, off_10405984, 1344, (const char *)0xF3);
    return -2;
  }
  v9 = strlen(v27);
  v10 = (const char *)sub_10027D38(v20, v27, nullptr, v9 + 1, v7, &Src);
  sub_10027726(&v20);
  if ( v10 != nullptr )
  {
    sub_100149D8(4, off_10405984, 1352, v10);
LABEL_14:
    sub_100029F6(a5, "unable to return commuter code", 7500);
    return -2;
  }
  memmove(v26, Src, 0x1108u);
  if ( Src != nullptr )
    free(Src);
  Src = v26;
  if ( v26[0] <= 2 )
  {
    sub_100149D8(2, off_10405984, 1369, "Remote: cc exists but lessor");
    sub_100029F6(a5, "feature returned was commuted by different mechanism", 7500);
    return -2;
  }
  v11 = (const char *)sub_10020AAC(Source, Destination, v27, 7501, 2, 1);
  if ( v11 != nullptr )
  {
    sub_100149D8(4, off_10405984, 1377, v11);
    goto LABEL_14;
  }
  sub_10042C79(Str1, Str, 1, (int)&v19);
  if ( v19 == -1 )
  {
    v12 = sub_100284AE(Str1, Str);
    sub_10028D16(v12);
  }
  else
  {
    v13 = (const char *)sub_10042159(v19, v23);
    if ( v13 != nullptr )
    {
      sub_100149D8(4, off_10405984, 1401, v13);
      sub_100029F6(a5, "fail to uninstall", 7500);
      return -2;
    }
    sub_10043F03(v19, v23, 0);
  }
  sub_100029F6(v25, (const char *)Src + 4064, 128);
  v14 = sub_10023853("!!!", 2);
  v15 = v14;
  if ( v14 != nullptr )
  {
    sub_100029F6(a5, v14, 7500);
    free(v15);
    return 0;
  }
  sub_100149D8(4, off_10405984, 1414, (const char *)0x26);
  sub_100029F6(a5, "construct failed", 7500);
  return 38;
}
