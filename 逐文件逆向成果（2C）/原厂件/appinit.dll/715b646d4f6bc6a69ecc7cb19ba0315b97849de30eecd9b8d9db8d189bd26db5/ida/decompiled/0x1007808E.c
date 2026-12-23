int __cdecl sub_1007808E(char *a1, char *Str, char *Destination)
{
  char *v3; // edi
  char v5; // bl
  char *v6; // eax
  char *v7; // esi
  char *v8; // eax
  size_t v9; // eax
  char *v10; // eax
  char *v11; // esi
  char *v12; // eax
  size_t v13; // eax
  int v14; // esi
  char *v15; // eax
  char *v16; // esi
  char *v17; // eax
  size_t v18; // eax
  int v20; // [esp+4h] [ebp-1A84h] BYREF
  char v21[12]; // [esp+8h] [ebp-1A80h] BYREF
  char v22[12]; // [esp+14h] [ebp-1A74h] BYREF
  char v23[12]; // [esp+20h] [ebp-1A68h] BYREF
  char v24[12]; // [esp+2Ch] [ebp-1A5Ch] BYREF
  char v25[12]; // [esp+38h] [ebp-1A50h] BYREF
  char v26[12]; // [esp+44h] [ebp-1A44h] BYREF
  _BYTE v27[12]; // [esp+50h] [ebp-1A38h] BYREF
  char v28[12]; // [esp+5Ch] [ebp-1A2Ch] BYREF
  char Buffer[12]; // [esp+68h] [ebp-1A20h] BYREF
  char v30[12]; // [esp+74h] [ebp-1A14h] BYREF
  char v31[12]; // [esp+80h] [ebp-1A08h] BYREF
  char v32[24]; // [esp+8Ch] [ebp-19FCh] BYREF
  char v33[24]; // [esp+A4h] [ebp-19E4h] BYREF
  char v34[24]; // [esp+BCh] [ebp-19CCh] BYREF
  char v35[20]; // [esp+D4h] [ebp-19B4h] BYREF
  char v36[20]; // [esp+E8h] [ebp-19A0h] BYREF
  char v37[48]; // [esp+FCh] [ebp-198Ch] BYREF
  char v38[52]; // [esp+12Ch] [ebp-195Ch] BYREF
  char Str1[200]; // [esp+160h] [ebp-1928h] BYREF
  _BYTE v40[1616]; // [esp+228h] [ebp-1860h] BYREF
  _BYTE v41[4624]; // [esp+878h] [ebp-1210h] BYREF

  v3 = nullptr;
  memset(v27, 0, 0xAu);
  memset(Str1, 0, sizeof(Str1));
  if ( sub_1002334D("!!!", 2, Str, (char)Str1) != 0 )
  {
    sub_100149D8(4, off_10408B14[0], 1785, (const char *)0x5F);
    strcpy(Destination, "internal error");
    return 12;
  }
  if ( strcmp(Str1, "getsntlserverinfo") == 0 )
    return sub_100786D3((int)a1, Destination);
  v5 = unknown_libname_126(v27);
  memset(&v41[1504], 0, 3120);
  memset(v37, 0, 0x23u);
  memset(v35, 0, sizeof(v35));
  memset(v38, 0, 0x32u);
  memset(v40, 0, 0x5EDu);
  memset(v36, 0, sizeof(v36));
  strncpy(v36, "reserved", 0x13u);
  memset(Buffer, 0, sizeof(Buffer));
  memset(v31, 0, sizeof(v31));
  memset(v30, 0, sizeof(v30));
  memset(v28, 0, sizeof(v28));
  memset(&v37[36], 0, 0xCu);
  memset(v33, 0, 0x15u);
  memset(v34, 0, 0x15u);
  memset(v26, 0, sizeof(v26));
  memset(v23, 0, sizeof(v23));
  memset(v22, 0, sizeof(v22));
  memset(v21, 0, sizeof(v21));
  memset(v24, 0, sizeof(v24));
  memset(v32, 0, 0x15u);
  memset(v25, 0, sizeof(v25));
  if ( (v5 & 1) != 0 )
  {
    strncpy(v37, "english_united-states", 0x22u);
    strncpy(v35, "WINNT", 0x13u);
    sprintf_s(Buffer, 0xBu, "%d", 9);
    sprintf_s(v31, 0xBu, "%d", 6);
    sprintf_s(v30, 0xBu, "%d", 2);
    sprintf_s(v28, 0xBu, "%d", 1501);
    v3 = sub_10023853("!!!", 6);
  }
  if ( (v5 & 2) != 0 )
  {
    strncpy(v38, byte_10516CE8, 0x31u);
    v6 = sub_10023853("!!!", 1);
    if ( v3 != nullptr )
    {
      v7 = v6;
      v8 = (char *)sub_10014621(v3, 0x1D4Cu);
      v3 = v8;
      if ( v7 != nullptr )
      {
        if ( v8 != nullptr )
        {
          v9 = strlen(v7);
          strncat(v3, v7, v9);
        }
        free(v7);
      }
    }
    else
    {
      v3 = v6;
    }
  }
  if ( (v5 & 4) != 0 )
  {
    sprintf_s(v26, 0xBu, "%ld", 0);
    sprintf_s(v23, 0xBu, "%d", 0);
    sprintf_s(v22, 0xBu, "%d", 0);
    sprintf_s(v21, 0xBu, "%d", 0);
    sprintf_s(v24, 0xBu, "%d", 0);
    sub_1001459A(a1, "860");
    sprintf_s(v33, 0x14u, "%I64d", 0LL);
    sub_1001459A(a1, "860");
    sprintf_s(v34, 0x14u, "%I64d", 0LL);
    sub_1001459A(a1, "860");
    sprintf_s(v32, 0x14u, "%I64d", 0LL);
    v10 = sub_10023853("!!!", 8);
    if ( v3 != nullptr )
    {
      v11 = v10;
      v12 = (char *)sub_10014621(v3, 0x1D4Cu);
      v3 = v12;
      if ( v11 != nullptr )
      {
        if ( v12 != nullptr )
        {
          v13 = strlen(v11);
          strncat(v3, v11, v13);
        }
        free(v11);
      }
    }
    else
    {
      v3 = v10;
    }
  }
  if ( (v5 & 8) != 0 )
  {
    v14 = sub_1000DB09();
    sub_10005E9B((int)v41);
    if ( sub_100064C9(0x3FFF, v41, &v20, v14) != 0 )
    {
      sub_100149D8(4, off_10408B14[0], 2099, (const char *)0x5F);
LABEL_26:
      strncpy(Destination, "internal error", 0x1D4Bu);
      Destination[7499] = 0;
      if ( v3 != nullptr )
        free(v3);
      return 12;
    }
    if ( sub_10006137((int)v41, v40, 0x64Du) != 0 )
    {
      sub_100149D8(4, off_10408B14[0], 2111, (const char *)0x5F);
      goto LABEL_26;
    }
    sprintf_s(v25, 0xBu, "%lu", v20);
    v15 = sub_10023853("!!!", 2);
    if ( v3 != nullptr )
    {
      v16 = v15;
      v17 = (char *)sub_10014621(v3, 0x1D4Cu);
      v3 = v17;
      if ( v16 != nullptr )
      {
        if ( v17 != nullptr )
        {
          v18 = strlen(v16);
          strncat(v3, v16, v18);
        }
        free(v16);
      }
    }
    else
    {
      v3 = v15;
    }
  }
  if ( v3 == nullptr )
  {
    sub_100149D8(4, off_10408B14[0], 2150, (const char *)0x26);
    strncpy(Destination, "construct failed", 0x1D4Bu);
    Destination[7499] = 0;
    return 38;
  }
  strncpy(Destination, v3, 0x1D4Bu);
  Destination[7499] = 0;
  free(v3);
  return 0;
}
