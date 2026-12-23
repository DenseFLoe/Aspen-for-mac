int __cdecl sub_10094537(int a1, unsigned int a2, int a3, int a4, _DWORD *a5)
{
  int v5; // edi
  int v6; // esi
  int v7; // ebp
  int Block[9]; // [esp+Ch] [ebp-844h] BYREF
  _BYTE Src[16]; // [esp+30h] [ebp-820h] BYREF
  int v11; // [esp+40h] [ebp-810h]
  _DWORD v12[7]; // [esp+44h] [ebp-80Ch] BYREF
  char Source[2032]; // [esp+60h] [ebp-7F0h] BYREF

  v5 = 0;
  if ( a4 == 0 || a5 == nullptr )
    return 3501;
  memset(v12, 0, sizeof(v12));
  v12[0] = 0;
  v6 = sub_1004DA5F(a1, a2, 5, a3, nullptr, 0, (char *)Block);
  if ( v6 == 0 )
  {
    v6 = sub_10022351((int)Block, v12);
    if ( v6 == 0 )
    {
      v7 = a4 + 20;
      while ( v5 <= *a5 )
      {
        Block[8] = 1;
        v11 = v5;
        v6 = sub_10094335(Block, v12, Source);
        if ( v6 != 0 )
          goto LABEL_11;
        if ( v5 >= *a5 )
        {
          v6 = 3535;
LABEL_11:
          if ( v6 == 3510 && v5 <= *a5 )
            v6 = 0;
          break;
        }
        memmove((void *)(v7 - 20), Src, 0x10u);
        *(_DWORD *)(v7 - 4) = Block[7];
        *(_DWORD *)v7 = Block[5];
        *(_DWORD *)(v7 + 4) = Block[6];
        strncpy((char *)(v7 + 8), Source, 0x7CFu);
        ++v5;
        v7 += 2028;
      }
      *a5 = v5;
    }
  }
  sub_10022285((int)Block, v12);
  return v6;
}
