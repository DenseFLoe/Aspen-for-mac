int __cdecl sub_1002A5BF(int a1, char *Str1, char *Str, int a4, int a5, char *Destination, int a7, char *Buffer)
{
  char *v8; // edi
  int v9; // eax
  int v10; // ebp
  int v11; // esi
  const char *v12; // eax
  const char *v13; // eax
  const char *v15; // eax
  size_t v16; // eax
  const char *v17; // esi
  size_t v18; // eax
  int v19; // esi
  char *v20; // eax
  char *v21; // esi
  void *Src; // [esp+Ch] [ebp-2F50h] BYREF
  int v24; // [esp+10h] [ebp-2F4Ch] BYREF
  int v25; // [esp+14h] [ebp-2F48h]
  int v26; // [esp+18h] [ebp-2F44h] BYREF
  char v27[24]; // [esp+1Ch] [ebp-2F40h] BYREF
  char Source[80]; // [esp+34h] [ebp-2F28h] BYREF
  _BYTE v29[128]; // [esp+84h] [ebp-2ED8h] BYREF
  _DWORD v30[1016]; // [esp+104h] [ebp-2E58h] BYREF
  char v31[296]; // [esp+10E4h] [ebp-1E78h] BYREF
  char v32[7504]; // [esp+120Ch] [ebp-1D50h] BYREF

  v25 = 0;
  v8 = Buffer;
  if ( Buffer != nullptr )
    v9 = unknown_libname_126(Buffer);
  else
    v9 = sub_1000FAC2();
  v10 = v9;
  if ( a1 < 0 )
  {
    v11 = sub_10042C79(Str1, Str, 1, (int)&a1);
    if ( v11 != 1 && sub_100284AE(Str1, Str) == -1 )
    {
      v12 = (const char *)sub_100671CD(v11);
      sub_100149D8(4, off_10405970[0], 1150, v12);
      if ( v11 == -3 && sub_1001459A(v8, "810") < 0 )
        v11 = -1;
      v13 = (const char *)sub_10066BFE(v11, v8);
      strcpy(Destination, v13);
      return 1;
    }
  }
  sub_100029F6(Source, Str1, 77);
  if ( strlen(Str) != 0 )
    sub_100029F6(v27, Str, 21);
  else
    sub_100029F6(v27, "0.0.0", 21);
  v26 = 0;
  v15 = (const char *)sub_10020DC7(Source, v27, 0, v32, &v26);
  if ( v15 != nullptr && v15 != (const char *)83 )
  {
    sub_100149D8(4, off_10405970[0], 1183, v15);
    sub_100029F6(Destination, "fail", 7500);
    return -2;
  }
  if ( sub_1002772B(&v24) != 0 )
  {
    sub_100149D8(4, off_10405970[0], 1189, (const char *)0xF3);
    return -2;
  }
  v16 = strlen(v32);
  v17 = (const char *)sub_10027D38(v24, v32, nullptr, v16 + 1, v10, &Src);
  sub_10027726(&v24);
  if ( v17 != nullptr )
  {
    sub_100149D8(4, off_10405970[0], 1197, v17);
    sub_100029F6(Destination, "unable to return commuter code", 7500);
    return -2;
  }
  memmove(v30, Src, 0x1108u);
  if ( Src != nullptr )
    free(Src);
  Src = v30;
  if ( v30[0] >= 3 )
  {
    sub_100149D8(2, off_10405970[0], 1214, "Remote: cc exists but higher");
    sub_100029F6(Destination, "feature returned was commuted by different mechanism", 7500);
    return -2;
  }
  if ( sub_10020AAC(Source, v27, v32, 7501, a7, 0) == 0 )
  {
    v24 = sub_100468D0();
    if ( v24 == -1 )
    {
      if ( sub_1002772B(&v24) != 0 )
        return 1;
      v25 = 1;
    }
    v18 = strlen(v32);
    v19 = sub_10027D38(v24, v32, nullptr, v18 + 1, v10, &Src);
    if ( v25 == 1 )
      sub_10027726(&v24);
    if ( v19 == 0 )
    {
      memmove(v30, Src, 0x1108u);
      if ( Src != nullptr )
        free(Src);
      Src = v30;
      sub_100029F6(v29, v31, 128);
      v20 = sub_10023853("!!!", 2);
      v21 = v20;
      if ( v20 != nullptr )
      {
        sub_100029F6(Destination, v20, 7500);
        free(v21);
        return 0;
      }
      sub_100149D8(4, off_1040596C[0], 1279, (const char *)0x26);
      sub_100029F6(Destination, "construct failed", 7500);
      return 38;
    }
  }
  sub_100029F6(Destination, "fail", 7500);
  return 1;
}
