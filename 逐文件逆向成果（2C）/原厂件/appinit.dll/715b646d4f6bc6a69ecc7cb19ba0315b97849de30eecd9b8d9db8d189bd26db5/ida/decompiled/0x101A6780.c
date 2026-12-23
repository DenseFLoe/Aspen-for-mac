BOOL __cdecl sub_101A6780(int a1, char *String1)
{
  int v3; // eax
  char *v4; // esi
  int v5; // eax
  unsigned int v6; // eax

  if ( *(_BYTE *)(a1 + 24) == 0 )
    return true;
  v3 = *(_DWORD *)(a1 + 44);
  if ( v3 != 0 && v3 != 4 && v3 != 5 )
    return false;
  if ( _strnicmp(String1, (const char *)(a1 + 24), 8u) != 0 || String1[8] != 46 )
    return false;
  v4 = String1 + 9;
  if ( String1[9] == 114 )
  {
    v5 = *(_DWORD *)(a1 + 44);
    v4 = String1 + 10;
    if ( v5 != 0 && v5 != 5 )
      return false;
  }
  else if ( *(_DWORD *)(a1 + 44) == 5 )
  {
    return false;
  }
  if ( !sub_10154C50(*v4, 4u) )
    return false;
  if ( sub_10154C50(*v4, 4u) )
  {
    do
      v6 = *++v4;
    while ( sub_10154C50(v6, 4u) );
  }
  return *v4 == 0;
}
