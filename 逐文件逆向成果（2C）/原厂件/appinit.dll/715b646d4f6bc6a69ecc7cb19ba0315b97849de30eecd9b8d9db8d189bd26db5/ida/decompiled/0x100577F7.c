int __cdecl sub_100577F7(char *Source, char *Destination)
{
  int result; // eax
  int v3; // esi
  char v4[2640]; // [esp+0h] [ebp-ABCh] BYREF
  char Block[56]; // [esp+A50h] [ebp-6Ch] BYREF
  _BYTE Src[20]; // [esp+A88h] [ebp-34h] BYREF
  _DWORD v7[7]; // [esp+A9Ch] [ebp-20h] BYREF
  int v8; // [esp+AB8h] [ebp-4h] BYREF

  v8 = -1;
  result = sub_10057625(Source, Destination, Src, (unsigned int *)&v8);
  if ( result == 0 )
  {
    memset(v4, 0, sizeof(v4));
    memset(Block, 0, sizeof(Block));
    memset(v7, 0, sizeof(v7));
    v7[0] = 0;
    v3 = sub_1004DA5F(14, 0, 3, v8, Src, 0x10u, Block);
    if ( v3 == 0 )
    {
      v3 = sub_10022351((int)Block, v7);
      if ( v3 == 0 )
      {
        v3 = sub_10056ABB(Block, v7, v4);
        if ( v3 == 0 )
          v3 = sub_100222B2((int)Block, 0, 0, 0, 0, v7, 3, nullptr, 1);
      }
    }
    sub_10022285((int)Block, v7);
    return v3;
  }
  return result;
}
