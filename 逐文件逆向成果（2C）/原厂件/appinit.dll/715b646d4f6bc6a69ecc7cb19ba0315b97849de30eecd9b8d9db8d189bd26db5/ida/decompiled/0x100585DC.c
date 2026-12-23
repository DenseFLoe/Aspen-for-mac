int __cdecl sub_100585DC(char *Source, char *Destination)
{
  int result; // eax
  int v3; // esi
  char v4[5140]; // [esp+0h] [ebp-1480h] BYREF
  char Block[56]; // [esp+1414h] [ebp-6Ch] BYREF
  _BYTE Src[20]; // [esp+144Ch] [ebp-34h] BYREF
  _DWORD v7[7]; // [esp+1460h] [ebp-20h] BYREF
  int v8; // [esp+147Ch] [ebp-4h] BYREF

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
        v3 = sub_10058183(Block, v7, v4);
        if ( v3 == 0 )
          v3 = sub_100222B2((int)Block, 0, 0, 0, 0, v7, 3, nullptr, 1);
      }
    }
    sub_10022285((int)Block, v7);
    return v3;
  }
  return result;
}
