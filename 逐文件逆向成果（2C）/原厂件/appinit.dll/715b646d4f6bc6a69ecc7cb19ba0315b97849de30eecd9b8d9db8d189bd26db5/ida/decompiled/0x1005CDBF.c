int __cdecl sub_1005CDBF(char *Source, _DWORD *a2)
{
  int v2; // edi
  size_t v4; // eax
  int v5; // ebx
  size_t v6; // ecx
  int v7; // esi
  int v8; // ebp
  unsigned __int8 v9; // cl
  char v10; // al
  int v11; // edx
  unsigned __int8 v12; // cl
  int i; // ecx
  int v14; // eax
  char *v15; // eax
  char Str[1024]; // [esp+8h] [ebp-400h] BYREF

  v2 = 0;
  memset(Str, 0, sizeof(Str));
  if ( Source == nullptr )
    return -2;
  strncpy(Str, Source, 0x3FFu);
  Str[1023] = 0;
  v4 = strlen(Str);
  v5 = v4;
  if ( v4 == 0 )
    return -2;
  v6 = v4;
  if ( (int)(8 * v4) % 24 != 0 )
  {
    v6 = v4 + 1;
    v2 = 1;
    if ( (int)(8 * (v4 + 1)) % 24 != 0 )
    {
      v6 = v4 + 2;
      v2 = 2;
    }
  }
  v7 = (int)(8 * v6) / 6;
  memset(byte_1051D848, 0, sizeof(byte_1051D848));
  v8 = 0;
  if ( v7 > 0 )
  {
    v9 = Str[0];
    do
    {
      v10 = v9 >> 2;
      v9 <<= 6;
      v11 = 1;
      byte_1051D848[v8] = v10;
      Str[0] = v9;
      if ( v5 > 1 )
      {
        do
        {
          v12 = Str[v11];
          Str[v11 - 1] |= v12 >> 2;
          Str[v11++] = v12 << 6;
        }
        while ( v11 < v5 );
        v9 = Str[0];
      }
      ++v8;
    }
    while ( v8 < v7 );
  }
  for ( i = 0; i < v7; byte_1051D847[i] = byte_10406200[v14] )
    v14 = byte_1051D848[i++];
  if ( v2 > 0 )
  {
    v15 = &byte_1051D847[v7];
    do
    {
      *v15-- = 61;
      --v2;
    }
    while ( v2 != 0 );
  }
  byte_1051D848[v7] = 0;
  *a2 = byte_1051D848;
  return 0;
}
