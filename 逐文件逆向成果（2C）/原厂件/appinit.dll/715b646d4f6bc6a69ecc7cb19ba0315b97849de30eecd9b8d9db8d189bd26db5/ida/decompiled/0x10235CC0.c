_DWORD *__cdecl sub_10235CC0(unsigned int *a1)
{
  _DWORD *v1; // ebx
  unsigned int v2; // edi
  _DWORD *result; // eax
  unsigned int i; // esi

  v1 = nullptr;
  v2 = 0;
  if ( sub_10235A60((int)&dword_103D73A8) && dword_103D73AC != 0 )
  {
    v2 = dword_103D73AC;
    result = malloc(4 * dword_103D73AC);
    v1 = result;
    if ( result == nullptr )
      return result;
    for ( i = 0; i < v2; ++i )
      v1[i] = sub_10244710(**(LPCWCH **)(dword_103D73A8 + 4 * i), dword_103D734C, Size);
  }
  *a1 = v2;
  return v1;
}
