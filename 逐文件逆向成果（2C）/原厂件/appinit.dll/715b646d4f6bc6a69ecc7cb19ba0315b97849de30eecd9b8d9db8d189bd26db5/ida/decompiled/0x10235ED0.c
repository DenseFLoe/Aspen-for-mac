_DWORD *__cdecl sub_10235ED0(unsigned int *a1)
{
  _DWORD *v1; // ebx
  unsigned int v2; // edi
  _DWORD *result; // eax
  unsigned int i; // esi
  wchar_t *v5; // eax

  v1 = nullptr;
  v2 = 0;
  if ( sub_10235A60((int)&dword_103D73BC) && dword_103D73C0 != 0 )
  {
    v2 = dword_103D73C0;
    result = malloc(4 * dword_103D73C0);
    v1 = result;
    if ( result == nullptr )
      return result;
    for ( i = 0; i < v2; ++i )
    {
      if ( *(_DWORD *)(dword_103D73BC + 4 * i) != 0 )
        v5 = _wcsdup(*(const wchar_t **)(dword_103D73BC + 4 * i));
      else
        v5 = nullptr;
      v1[i] = v5;
    }
  }
  *a1 = v2;
  return v1;
}
