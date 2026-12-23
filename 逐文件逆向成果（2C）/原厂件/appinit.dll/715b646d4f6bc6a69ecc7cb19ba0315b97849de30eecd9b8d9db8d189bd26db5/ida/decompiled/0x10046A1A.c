int __cdecl sub_10046A1A(void *Src)
{
  int v2; // esi
  __int64 v3; // rax
  _DWORD v4[1311]; // [esp+0h] [ebp-2BACh] BYREF
  int v5; // [esp+147Ch] [ebp-1730h]
  int v6; // [esp+1480h] [ebp-172Ch]
  int v7; // [esp+14D4h] [ebp-16D8h]
  __int64 v8; // [esp+2AF0h] [ebp-BCh]
  _BYTE v9[56]; // [esp+2AF8h] [ebp-B4h] BYREF
  int v10[22]; // [esp+2B30h] [ebp-7Ch] BYREF
  _DWORD v11[9]; // [esp+2B88h] [ebp-24h] BYREF

  if ( Src == nullptr )
    return 1;
  memmove(v4, Src, 0x2AF8u);
  memset(v11, 0, sizeof(v11));
  memset(v9, 0, sizeof(v9));
  memset(v10, 0, sizeof(v10));
  v2 = sub_1000EB5A((int)&unk_102DD6F0, 0);
  if ( sub_1000EE40(v4) == 0 )
  {
    if ( v7 != 1 || v4[1188] != v2 || sub_100847DE(13, 0, (int)v10, v9) != 0 )
      return 0;
    v11[3] = v4[294];
    v11[4] = v4[295];
    v11[5] = v4[296] - 1900;
    if ( v5 != -1 && v6 != -1 )
    {
      v11[2] = v5;
      v11[1] = v6;
    }
    v11[8] = -1;
    LODWORD(v3) = sub_100143D0(v11);
    if ( (HIDWORD(v3) & (unsigned int)v3) != 0xFFFFFFFF )
    {
      if ( v4[1189] < 19 )
      {
        if ( *(__int64 *)&v10[2] < v3 )
          return 0;
      }
      else if ( *(__int64 *)&v10[2] < v8 )
      {
        return 0;
      }
    }
  }
  return 1;
}
