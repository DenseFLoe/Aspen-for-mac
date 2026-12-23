__int64 __fastcall sub_1802168F0(__int64 a1, _DWORD *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // ecx

  if ( a2 == nullptr )
    return 0;
  v3 = a2[1189];
  if ( v3 <= 3 )
    return 0;
  v4 = 0;
  if ( *a2 != 1 )
    return v4;
  if ( v3 > 6 )
  {
    if ( a2[1190] == 0 )
      return 1;
  }
  else if ( a2[1190] == 0 )
  {
    return a2[34] == 0;
  }
  return v4;
}
