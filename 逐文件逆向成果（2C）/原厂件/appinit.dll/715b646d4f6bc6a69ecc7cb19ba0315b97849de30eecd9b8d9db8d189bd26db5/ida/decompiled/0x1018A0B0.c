signed int __cdecl sub_1018A0B0(_DWORD **a1, _DWORD *a2, int a3)
{
  signed int result; // eax
  _DWORD *v4; // esi
  signed int v5; // [esp+8h] [ebp-4h] BYREF

  result = sub_1018A180(0, 0, *a2, a3);
  v5 = result;
  if ( result != 0 )
  {
    if ( a1 == nullptr || (v4 = *a1, *a1 == nullptr) )
    {
      v4 = (_DWORD *)sub_10157230();
      if ( v4 == nullptr )
        return 0;
      result = v5;
      v4[1] = 2;
    }
    if ( sub_1015D6E0((int)v4, nullptr, result) == 0 )
    {
      sub_100F7360(13, 194, 65, (int)"crypto\\asn1\\a_int.c", 313);
      if ( a1 == nullptr || *a1 != v4 )
        sub_10157180(v4);
      return 0;
    }
    sub_1018A180(v4[2], &v5, *a2, a3);
    if ( v5 != 0 )
      v4[1] |= 0x100u;
    *a2 += a3;
    if ( a1 != nullptr )
      *a1 = v4;
    return (signed int)v4;
  }
  return result;
}
