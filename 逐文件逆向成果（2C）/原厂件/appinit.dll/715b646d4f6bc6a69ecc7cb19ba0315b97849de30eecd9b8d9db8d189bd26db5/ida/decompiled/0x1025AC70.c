char __cdecl sub_1025AC70(wchar_t *Str)
{
  _DWORD *v1; // eax
  int v2; // esi

  v1 = dword_10413764;
  if ( dword_10413764 == nullptr || *((_DWORD *)dword_10413764 + 1) == 0 )
    return 0;
  v2 = 0;
  while ( wcsstr(Str, *(const wchar_t **)(*v1 + 4 * v2)) == nullptr )
  {
    v1 = dword_10413764;
    if ( (unsigned int)++v2 >= *((_DWORD *)dword_10413764 + 1) )
      return 0;
  }
  return 1;
}
