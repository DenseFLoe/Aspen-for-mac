int __cdecl sub_100071CF(int a1, _BYTE *a2, int *a3, int a4)
{
  int result; // eax
  int v5; // esi

  sub_100149D8(2, off_103ECD50[0], 5171, "( %lu, %p, %p )", a1, a2, a3);
  if ( a3 != nullptr )
    *a3 = 0;
  if ( a2 == nullptr )
    return 11;
  if ( (a1 & 0x3FFF) == 0 )
    return 147;
  v5 = 0;
  result = sub_10005E9B((int)a2);
  if ( result == 0 )
  {
    if ( (a1 & 2) != 0 && sub_10005285((int)a2, a4) == 0 )
      v5 = 2;
    if ( (a1 & 4) != 0 && sub_10005D06((int)a2) == 0 )
      v5 |= 4u;
    if ( (a1 & 8) != 0 && sub_10005017((int)a2) == 0 )
      v5 |= 8u;
    if ( (a1 & 0x10) != 0 && sub_10006FEE((int)a2) == 0 )
      v5 |= 0x10u;
    if ( (a1 & 0x800) != 0 && sub_10008ECF(a2, 0) == 0 )
      v5 |= 0x800u;
    if ( (a1 & 0x80u) != 0 && sub_10006F70((int)a2) == 0 )
      v5 |= 0x80u;
    if ( (a1 & 0x100) != 0 && sub_10004241((int)a2) == 0 )
      v5 |= 0x100u;
    if ( (a1 & 0x200) != 0 )
      a2[280] = 0;
    if ( (a1 & 0x1000) != 0 && sub_10007546(a2) == 0 )
      v5 |= 0x1000u;
    if ( (a1 & 0x2000) != 0 && sub_10006011((int)a2) == 0 )
      v5 |= 0x2000u;
    if ( (a1 & 0x400) != 0 && sub_10006F89((int)a2, 0) == 0 )
      v5 |= 0x400u;
    if ( v5 != 0 )
    {
      if ( a3 != nullptr )
        *a3 = v5;
      return 0;
    }
    else
    {
      return 151;
    }
  }
  return result;
}
