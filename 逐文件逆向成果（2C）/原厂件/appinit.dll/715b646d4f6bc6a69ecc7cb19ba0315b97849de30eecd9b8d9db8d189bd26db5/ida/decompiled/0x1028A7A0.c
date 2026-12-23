int __stdcall sub_1028A7A0(int a1, char a2)
{
  unsigned int i; // eax
  unsigned __int8 v3; // dh
  unsigned __int8 v4; // bh
  unsigned __int8 v5; // cl
  int j; // edi
  unsigned __int8 v7; // bl
  char v8; // dl
  char v9; // al
  int result; // eax
  int v11; // [esp+0h] [ebp-4h]

  memset(byte_104E6710, 0, sizeof(byte_104E6710));
  for ( i = 0; i < 0x100; ++i )
    byte_104E6710[i] = i;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  for ( j = 256; j != 0; --j )
  {
    v7 = v5 + 1;
    v11 = v3++;
    v8 = byte_104E6710[v11];
    v4 += v8 + *(_BYTE *)(v5 + a1);
    v9 = byte_104E6710[v4];
    byte_104E6710[v4] = v8;
    v5 = 0;
    byte_104E6710[v11] = v9;
    result = v7;
    if ( v7 != a2 )
      v5 = v7;
  }
  return result;
}
