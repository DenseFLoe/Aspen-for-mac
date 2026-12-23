int __cdecl sub_100B7310(char a1, char *Destination, rsize_t SizeInBytes, _BYTE *a4)
{
  int v4; // ebx
  signed int v5; // edi
  char v6; // al
  _WORD v8[32]; // [esp+10h] [ebp-A8h] BYREF
  char v9[100]; // [esp+50h] [ebp-68h] BYREF

  v4 = 0;
  v5 = strlen(Destination);
  if ( v5 > 16 )
    v5 = 16;
  memset(v8, 0, sizeof(v8));
  LOBYTE(v8[0]) = 48;
  LOBYTE(v8[24]) = a1;
  memset(v9, 0, sizeof(v9));
  strncpy_s(v9, 0x64u, Destination, v5);
  while ( 1 )
  {
    memset(&v8[13], 32, 16);
    strncpy_s((char *)&v8[13], 0x10u, Destination, v5);
    v6 = dword_105255C8(v8);
    if ( v6 == 14 )
      return 14;
    if ( v6 == 0 )
      break;
    memset(Destination, 0, v5);
    sub_100A56D0(Destination, (int)"%d%s", v4++, v9);
  }
  strcpy_s(Destination, SizeInBytes, (const char *)&v8[13]);
  *a4 = HIBYTE(v8[1]);
  return 0;
}
