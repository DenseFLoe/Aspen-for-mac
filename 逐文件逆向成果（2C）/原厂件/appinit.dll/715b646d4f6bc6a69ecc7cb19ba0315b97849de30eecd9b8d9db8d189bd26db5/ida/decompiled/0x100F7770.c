_DWORD *__cdecl sub_100F7770(int a1)
{
  _DWORD *result; // eax
  _DWORD *v2; // edi
  int v3; // esi

  result = sub_100F6FE0();
  v2 = result;
  if ( result != nullptr )
  {
    v3 = result[96];
    result[v3 + 16] &= a1 - 1;
    result[v3] &= a1 - 1;
    result[v3 + 64] &= a1 - 1;
    v2[v3 + 80] |= -a1;
    v2[96] = (v3 - a1 + 16) % 16;
    return (_DWORD *)-a1;
  }
  return result;
}
