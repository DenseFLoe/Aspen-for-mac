int __cdecl sub_1003090C(int a1, char *Str2)
{
  int i; // esi

  if ( Str2 == nullptr )
    return 0;
  for ( i = *(_DWORD *)(a1 + 4); i != 0 && strcmp(*(const char **)i, Str2) != 0; i = *(_DWORD *)(i + 16) )
    ;
  return i;
}
