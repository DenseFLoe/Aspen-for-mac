int __cdecl sub_1015CD50(int a1, _BYTE *a2)
{
  _BYTE *v2; // eax
  char v3; // cl
  int v4; // edi
  int result; // eax

  v2 = a2;
  if ( *a2 == 45 )
    v2 = a2 + 1;
  if ( *v2 == 48 && ((v3 = v2[1]) == 88 || v3 == 120) )
  {
    v4 = a1;
    result = sub_1015D250(a1, v2 + 2);
    if ( result == 0 )
      return result;
  }
  else
  {
    v4 = a1;
    result = sub_1015D0C0(a1, v2);
    if ( result == 0 )
      return result;
  }
  if ( *a2 == 45 && *(_DWORD *)(*(_DWORD *)v4 + 4) != 0 )
    *(_DWORD *)(*(_DWORD *)v4 + 12) = 1;
  return 1;
}
