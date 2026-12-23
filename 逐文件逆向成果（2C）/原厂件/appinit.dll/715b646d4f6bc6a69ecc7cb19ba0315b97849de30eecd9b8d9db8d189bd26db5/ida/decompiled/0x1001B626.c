int __cdecl sub_1001B626(const char *Src, char *Str, int a3)
{
  int v3; // esi
  int v4; // ebx
  size_t v6; // eax
  size_t v7; // ecx
  char v8; // cl
  int v9; // eax
  int v10; // esi
  int v11; // edi
  void *v12; // ebx
  char v13; // al
  char Destination[1040]; // [esp+Ch] [ebp-107Ch] BYREF
  char v15[1040]; // [esp+41Ch] [ebp-C6Ch] BYREF
  CHAR MultiByteStr[1040]; // [esp+82Ch] [ebp-85Ch] BYREF
  int v17[275]; // [esp+C3Ch] [ebp-44Ch] BYREF

  v3 = 0;
  v4 = 0;
  if ( Str == nullptr )
    return -939511804;
  if ( strlen(Str) >= 0x410 )
    return -939511804;
  memset(MultiByteStr, 0, sizeof(MultiByteStr));
  memset(Destination, 0, sizeof(Destination));
  v6 = strlen(Str);
  v7 = 1039;
  if ( v6 < 0x40F )
    v7 = strlen(Str);
  strncpy(Destination, Str, v7);
  v8 = Destination[0];
  for ( Destination[1039] = 0; v8 != 0; ++v4 )
  {
    if ( v8 == 92 )
      break;
    v9 = v15 - Destination + v3++;
    Destination[v9] = v8;
    v8 = Destination[v3];
  }
  v15[v4] = 0;
  v10 = v3 + 1;
  v11 = 0;
  if ( strlen(v15) != 0 )
    sub_100029F6(MultiByteStr, Src, 1040);
  while ( 1 )
  {
    if ( strlen(v15) == 0 )
      return 0;
    sub_10002A3F(MultiByteStr, v15, 1040);
    v12 = (void *)sub_1001A56A(MultiByteStr, (int)v17);
    if ( v12 == (void *)-1 )
      break;
LABEL_16:
    sub_10002A3F(MultiByteStr, "\\", 1040);
    while ( 1 )
    {
      v13 = Destination[v10];
      if ( v13 == 0 || v13 == 92 )
        break;
      v15[v11] = v13;
      ++v10;
      ++v11;
    }
    v15[v11] = 0;
    ++v10;
    v11 = 0;
    if ( v12 != (void *)-1 )
      FindClose(v12);
  }
  if ( sub_1001A22D(MultiByteStr, nullptr) != 0 )
  {
    if ( a3 == 35 )
      sub_1001B378(MultiByteStr);
    goto LABEL_16;
  }
  return -939511803;
}
