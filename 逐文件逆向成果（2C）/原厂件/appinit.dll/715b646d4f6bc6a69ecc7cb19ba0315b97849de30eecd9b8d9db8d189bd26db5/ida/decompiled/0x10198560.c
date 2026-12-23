int __cdecl sub_10198560(_DWORD *a1, void **a2)
{
  _DWORD *v2; // esi
  int result; // eax
  int v4; // eax
  size_t v5; // edi

  v2 = (_DWORD *)*a1;
  if ( *(_DWORD *)(*a1 + 4) == 0 || (result = sub_10198C60(*a1)) >= 0 && (result = sub_10198A40(v2)) >= 0 )
  {
    v4 = v2[2];
    v5 = *(_DWORD *)v4;
    if ( a2 != nullptr )
    {
      memmove(*a2, *(const void **)(v4 + 4), *(_DWORD *)v4);
      *a2 = (char *)*a2 + v5;
    }
    return v5;
  }
  return result;
}
