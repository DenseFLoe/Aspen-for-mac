int __cdecl sub_100285CE(int a1, int a2, char *a3, char *Destination, char *a5, char *Str, char *a7)
{
  int v7; // eax
  int v8; // ebp
  int v10; // esi
  int v11; // eax
  int v12; // esi
  int v13; // eax
  const char *v14; // ecx
  size_t v15; // eax
  int v16; // edi
  char *v17; // eax
  char *v18; // esi
  void *Src; // [esp+14h] [ebp-4DE4h] BYREF
  int v20; // [esp+18h] [ebp-4DE0h] BYREF
  int v21; // [esp+1Ch] [ebp-4DDCh]
  int v22; // [esp+20h] [ebp-4DD8h] BYREF
  int v23; // [esp+24h] [ebp-4DD4h] BYREF
  int v24; // [esp+28h] [ebp-4DD0h]
  char v25[12]; // [esp+2Ch] [ebp-4DCCh] BYREF
  char v26[12]; // [esp+38h] [ebp-4DC0h] BYREF
  char v27[12]; // [esp+44h] [ebp-4DB4h] BYREF
  char v28[12]; // [esp+50h] [ebp-4DA8h] BYREF
  char v29[12]; // [esp+5Ch] [ebp-4D9Ch] BYREF
  char v30[12]; // [esp+68h] [ebp-4D90h] BYREF
  char v31[12]; // [esp+74h] [ebp-4D84h] BYREF
  char v32[12]; // [esp+80h] [ebp-4D78h] BYREF
  char v33[12]; // [esp+8Ch] [ebp-4D6Ch] BYREF
  char v34[12]; // [esp+98h] [ebp-4D60h] BYREF
  char Buffer[12]; // [esp+A4h] [ebp-4D54h] BYREF
  char v36[12]; // [esp+B0h] [ebp-4D48h] BYREF
  char v37[12]; // [esp+BCh] [ebp-4D3Ch] BYREF
  char v38[12]; // [esp+C8h] [ebp-4D30h] BYREF
  char v39[12]; // [esp+D4h] [ebp-4D24h] BYREF
  char v40[12]; // [esp+E0h] [ebp-4D18h] BYREF
  char v41[12]; // [esp+ECh] [ebp-4D0Ch] BYREF
  _BYTE v42[28]; // [esp+F8h] [ebp-4D00h] BYREF
  _BYTE v43[12]; // [esp+114h] [ebp-4CE4h] BYREF
  char v44[24]; // [esp+120h] [ebp-4CD8h] BYREF
  char Source[80]; // [esp+138h] [ebp-4CC0h] BYREF
  char v46[200]; // [esp+188h] [ebp-4C70h] BYREF
  char v47[7504]; // [esp+250h] [ebp-4BA8h] BYREF
  _BYTE v48[4]; // [esp+1FA0h] [ebp-2E58h] BYREF
  int v49; // [esp+1FA4h] [ebp-2E54h]
  char Str1[7504]; // [esp+30A8h] [ebp-1D50h] BYREF

  v23 = -1;
  v21 = 0;
  memset(Buffer, 0, sizeof(Buffer));
  memset(v26, 0, sizeof(v26));
  memset(v33, 0, sizeof(v33));
  memset(v25, 0, sizeof(v25));
  memset(v29, 0, sizeof(v29));
  memset(v27, 0, sizeof(v27));
  memset(v32, 0, sizeof(v32));
  memset(v34, 0, sizeof(v34));
  memset(v30, 0, sizeof(v30));
  memset(v36, 0, sizeof(v36));
  memset(v28, 0, sizeof(v28));
  memset(v37, 0, sizeof(v37));
  memset(v31, 0, sizeof(v31));
  memset(v42, 0, 0x19u);
  memset(v39, 0, sizeof(v39));
  memset(v41, 0, sizeof(v41));
  memset(v38, 0, sizeof(v38));
  memset(v40, 0, sizeof(v40));
  if ( a7 != nullptr )
    v7 = unknown_libname_126(a7);
  else
    v7 = sub_1000FAC2();
  v8 = v7;
  if ( sub_1002334D("!!!", 2, a3, (char)v46) != 0 )
  {
    sub_100149D8(4, off_10405970[0], 1989, (const char *)0xA);
    sub_100029F6(Destination, "Split failed", 7500);
    return 1;
  }
  v10 = unknown_libname_126(v43);
  v24 = v10;
  sub_100029F6(Str1, a5, 7501);
  sub_1000FEB8(Str1);
  if ( strcmp(Str1, byte_102E4434) == 0 )
  {
    v11 = sub_10020DC7(nullptr, nullptr, v10, v47, &v22);
  }
  else
  {
    if ( sub_10042C79(a5, Str, 1, (int)&v23) != 1 && sub_100284AE(a5, Str) != -1 )
    {
      sub_100029F6(Destination, "code marked for deletion", 7500);
      return 1;
    }
    sub_100029F6(Source, a5, 77);
    if ( strlen(Str) != 0 )
      sub_100029F6(v44, Str, 21);
    else
      sub_100029F6(v44, "0.0.0", 21);
    v11 = sub_10020DC7(Source, v44, v24, v47, &v22);
  }
  v12 = v11;
  if ( v11 != 0 && v11 != 83 )
  {
    if ( v11 == 9004 )
    {
      v13 = sub_1001459A(a7, "810");
      v14 = "no feature for index";
      if ( v13 >= 0 )
        v14 = "no commuter code for index";
    }
    else
    {
      v14 = "different application";
    }
    sub_100029F6(Destination, v14, 7500);
    return 1;
  }
  v20 = sub_100468D0();
  if ( v20 == -1 )
  {
    if ( sub_1002772B(&v20) != 0 )
    {
      strcpy(Destination, "fail");
      return 1;
    }
    v21 = 1;
  }
  v15 = strlen(v47);
  v16 = sub_10027D38(v20, v47, nullptr, v15 + 1, v8, &Src);
  if ( v21 == 1 )
    sub_10027726(&v20);
  if ( v16 != 0 )
  {
    sub_100029F6(Destination, "fail", 7500);
    return 1;
  }
  memmove(v48, Src, 0x1108u);
  if ( Src != nullptr )
    free(Src);
  Src = v48;
  sprintf_s(Buffer, 0xBu, "%d", v49);
  sprintf_s(v26, 0xBu, "%d", *(_DWORD *)Src);
  sprintf_s(v33, 0xBu, "%d", *((_DWORD *)Src + 181));
  sprintf_s(v25, 0xBu, "%d", *((_DWORD *)Src + 182));
  sprintf_s(v29, 0xBu, "%d", *((_DWORD *)Src + 183));
  sprintf_s(v27, 0xBu, "%d", *((_DWORD *)Src + 184));
  sprintf_s(v32, 0xBu, "%d", *((_DWORD *)Src + 185));
  sprintf_s(v34, 0xBu, "%d", *((_DWORD *)Src + 186));
  sprintf_s(v30, 0xBu, "%lu", *((_DWORD *)Src + 187));
  sprintf_s(v36, 0xBu, "%d", *((_DWORD *)Src + 188));
  sprintf_s(v28, 0xBu, "%lu", *((_DWORD *)Src + 1080));
  sprintf_s(v37, 0xBu, "%d", *((_DWORD *)Src + 1081));
  sprintf_s(v31, 0xBu, "%d", v22);
  if ( v12 == 83 )
    sub_100029F6(v42, "remote check-out", 25);
  else
    sub_100029F6(v42, "normal check-out", 25);
  if ( strcmp(v46, "GET_COMMUTER_INFO_EXT") == 0 )
  {
    sprintf_s(v41, 0xBu, "%d", *((_DWORD *)Src + 1082));
    sprintf_s(v39, 0xBu, "%d", *((_DWORD *)Src + 1083));
    sprintf_s(v40, 0xBu, "%d", *((_DWORD *)Src + 1084));
    sprintf_s(v38, 0xBu, "%d", *((_DWORD *)Src + 1085));
    v17 = sub_10023853("!!!", 23);
  }
  else
  {
    v17 = sub_10023853("!!!", 19);
  }
  v18 = v17;
  if ( v17 != nullptr )
  {
    sub_100029F6(Destination, v17, 7500);
    free(v18);
    return 0;
  }
  else
  {
    sub_100149D8(4, off_10405970[0], 2181, (const char *)0x26);
    sub_100029F6(Destination, "construct failed", 7500);
    return 38;
  }
}
