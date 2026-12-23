BOOL __cdecl sub_10060712(int a1, _DWORD *a2)
{
  BOOL result; // eax
  int v3; // eax
  int v4; // edx
  int v5; // eax

  if ( a2 == nullptr )
    return false;
  v3 = a2[1189];
  v4 = 1;
  if ( v3 < 0 )
    goto LABEL_12;
  if ( v3 <= 6 )
    return false;
  if ( v3 != 7 )
  {
    if ( (unsigned int)(v3 - 8) <= 1 )
    {
      if ( a2[34] != 0 || *a2 == 2 )
        return false;
      return v4;
    }
LABEL_12:
    v5 = a2[34];
    if ( v5 != 0 && v5 != 2 || *a2 == 2 )
      return false;
    return v4;
  }
  result = false;
  if ( a2[34] == 0 )
    return *a2 != 2;
  return result;
}
