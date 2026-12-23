int __cdecl sub_1015B310(int a1, int a2)
{
  void *v2; // esi
  signed int v3; // eax
  int v4; // edi
  _BYTE *v5; // eax
  int v7; // edi
  _BYTE Block[80]; // [esp+8h] [ebp-50h] BYREF

  v2 = Block;
  if ( a2 == 0 || *(_DWORD *)(a2 + 16) == 0 )
    return sub_10148AF0(a1, (int)"NULL", 4);
  v3 = sub_10143040(Block, 80, a2, 0);
  v4 = v3;
  if ( v3 > 79 )
  {
    v5 = sub_100F45E0(v3 + 1);
    v2 = v5;
    if ( v5 == nullptr )
    {
      sub_100F7360(13, 126, 65, (int)"crypto\\asn1\\a_object.c", 195);
      return -1;
    }
    sub_10143040(v5, v4 + 1, a2, 0);
  }
  if ( v4 > 0 )
  {
    sub_10148AF0(a1, (int)v2, v4);
    if ( v2 != Block )
      sub_100F4610(v2);
    return v4;
  }
  else
  {
    v7 = sub_10148AF0(a1, (int)"<INVALID>", 9);
    return v7 + sub_1018AFB0(a1, *(_DWORD *)(a2 + 16), *(_DWORD *)(a2 + 12));
  }
}
