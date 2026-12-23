__int64 __fastcall sub_180216BE0(__int64 a1, _DWORD *a2)
{
  int v4; // eax
  __int64 v5; // rcx
  int v6; // esi
  int v7; // ebx

  if ( a2 == nullptr )
    return 0;
  v4 = a2[1189];
  if ( v4 < 0 )
    return 1;
  if ( v4 > 3 )
  {
    if ( v4 > 6 )
      return 1;
    if ( *a2 != 0 )
    {
      if ( *a2 != 1 )
        return 0;
      v5 = 7;
    }
    else
    {
      v5 = 6;
    }
    v6 = a2[299];
    v7 = sub_180219300(v5);
    if ( v6 != (unsigned int)sub_1802177A0((unsigned int)a2[1189]) + v7 && v6 != 2500 )
      return 1;
  }
  return 0;
}
