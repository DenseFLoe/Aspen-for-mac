unsigned __int8 *__cdecl sub_101D3060(int a1, unsigned __int8 *a2)
{
  unsigned __int8 *result; // eax
  unsigned __int8 v3; // dl
  int v4; // esi

  for ( result = a2; ; ++result )
  {
    v3 = *result;
    if ( *result > 0x7Fu )
      break;
    v4 = *(_DWORD *)(a1 + 4);
    if ( (*(_WORD *)(v4 + 2 * v3) & 0x10) == 0 || v3 <= 0x7Fu && (*(_WORD *)(v4 + 2 * v3) & 8) != 0 )
      break;
  }
  return result;
}
