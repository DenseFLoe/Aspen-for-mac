int __cdecl sub_1007A439(int a1, char *Str1, char *Destination)
{
  int v3; // edi
  int v4; // esi
  DWORD v5; // ebx
  int v6; // eax
  int v7; // eax
  char *v8; // esi
  char *v9; // eax
  char *v10; // edi
  int v12; // [esp+10h] [ebp-DDCh] BYREF
  char Buffer[12]; // [esp+14h] [ebp-DD8h] BYREF
  _BYTE v14[12]; // [esp+20h] [ebp-DCCh] BYREF
  char v15[200]; // [esp+2Ch] [ebp-DC0h] BYREF
  _BYTE v16[200]; // [esp+F4h] [ebp-CF8h] BYREF
  char v17[1504]; // [esp+1BCh] [ebp-C30h] BYREF
  _BYTE v18[1616]; // [esp+79Ch] [ebp-650h] BYREF

  memset(v18, 0, 0x5EDu);
  v3 = 12;
  memset(Buffer, 0, sizeof(Buffer));
  sub_10005E9B((int)v17);
  if ( strcmp(Str1, "dummy") == 0 )
  {
    v7 = sub_100064C9(0, v17, &v12, 0);
  }
  else
  {
    if ( sub_1002334D("!!!", 3, Str1, (char)v15) != 0 )
    {
      sub_100149D8(4, off_10408B10[0], 2200, (const char *)0x5F);
LABEL_18:
      v8 = Destination;
      strncpy(Destination, "internal error", 0x1D4Bu);
      goto LABEL_21;
    }
    v4 = unknown_libname_126(v15);
    v5 = unknown_libname_126(v14);
    v6 = unknown_libname_126(v16);
    if ( v4 != 0 )
      v7 = sub_100068F3(v6, v17, &v12, v4, v5, 0);
    else
      v7 = sub_100064C9(v6, v17, &v12, 0);
  }
  if ( v7 != 0 )
  {
    switch ( v7 )
    {
      case 211:
        sub_100149D8(4, off_10408B10[0], 2233, (const char *)0xD3);
        v8 = Destination;
        strncpy(Destination, "no fingerprint info available", 0x1D4Bu);
        v3 = 211;
        break;
      case 212:
        sub_100149D8(4, off_10408B10[0], 2241, (const char *)0xD4);
        v8 = Destination;
        strncpy(Destination, "no fingerprint available for requested index", 0x1D4Bu);
        v3 = 212;
        break;
      case 151:
        sub_100149D8(4, off_10408B10[0], 2249, (const char *)0x97);
        v8 = Destination;
        strncpy(Destination, "No machine id available", 0x1D4Bu);
        v3 = 151;
        break;
      default:
        sub_100149D8(4, off_10408B10[0], 2257, (const char *)0x5F);
        goto LABEL_18;
    }
LABEL_21:
    v8[7499] = 0;
    return v3;
  }
  if ( sub_10006137((int)v17, v18, 0x64Du) != 0 )
  {
    sub_100149D8(4, off_10408B10[0], 2269, (const char *)0x5F);
    goto LABEL_18;
  }
  sprintf_s(Buffer, 0xBu, "%lu", v12);
  v9 = sub_10023853("!!!", 2);
  v10 = v9;
  if ( v9 == nullptr )
  {
    v3 = 38;
    sub_100149D8(4, off_10408B10[0], 2287, (const char *)0x26);
    v8 = Destination;
    strncpy(Destination, "construct failed", 0x1D4Bu);
    goto LABEL_21;
  }
  strncpy(Destination, v9, 0x1D4Bu);
  Destination[7499] = 0;
  free(v10);
  return 0;
}
