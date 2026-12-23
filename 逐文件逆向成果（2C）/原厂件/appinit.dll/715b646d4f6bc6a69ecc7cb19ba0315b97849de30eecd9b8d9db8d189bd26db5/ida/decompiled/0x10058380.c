int __cdecl sub_10058380(int a1, unsigned int a2, int a3, int a4, int *a5)
{
  int v5; // edi
  int v6; // esi
  int v7; // ebp
  _DWORD v9[7]; // [esp+Ch] [ebp-1468h] BYREF
  int Block[14]; // [esp+28h] [ebp-144Ch] BYREF
  char Source[5000]; // [esp+60h] [ebp-1414h] BYREF
  char v12[4]; // [esp+13E8h] [ebp-8Ch] BYREF
  char v13[4]; // [esp+13ECh] [ebp-88h] BYREF
  int v14; // [esp+13F0h] [ebp-84h]
  _BYTE Src[128]; // [esp+13F4h] [ebp-80h] BYREF

  v5 = 0;
  if ( a4 == 0 || a5 == nullptr )
    return 3501;
  memset(v9, 0, sizeof(v9));
  v9[0] = 0;
  v6 = sub_1004DA5F(a1, a2, 3, a3, nullptr, 0, (char *)Block);
  if ( v6 == 0 )
  {
    v6 = sub_10022351((int)Block, v9);
    if ( v6 == 0 )
    {
      v7 = a4 + 5000;
      do
      {
        if ( v5 > *a5 )
          break;
        Block[8] = 1;
        Block[13] = v5;
        v6 = sub_10058183(Block, v9, Source);
        if ( v6 != 0 )
          break;
        if ( v5 >= *a5 )
        {
          v6 = 3535;
        }
        else
        {
          strncpy((char *)(v7 - 5000), Source, 0x1387u);
          strncpy((char *)(v7 + 4), v13, 3u);
          strncpy((char *)v7, v12, 3u);
          *(_DWORD *)(v7 + 8) = v14;
          memmove((void *)(v7 + 12), Src, 0x80u);
        }
        ++v5;
        v7 += 5140;
      }
      while ( v6 == 0 );
      if ( v6 == 3510 && v5 <= *a5 )
        v6 = 0;
      *a5 = v5;
    }
  }
  sub_10022285((int)Block, v9);
  return v6;
}
