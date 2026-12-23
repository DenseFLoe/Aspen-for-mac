unsigned __int8 *__cdecl sub_101D2FF0(int a1, unsigned __int8 *a2)
{
  unsigned __int8 *result; // eax
  unsigned __int8 v3; // dl
  int v4; // esi
  unsigned __int8 v5; // cl

  result = a2;
  while ( 1 )
  {
    v3 = *result;
    if ( *result > 0x7Fu )
      break;
    v4 = *(_DWORD *)(a1 + 4);
    if ( (*(_WORD *)(v4 + 2 * v3) & 0x20) != 0 )
    {
      v5 = result[1];
      if ( v5 <= 0x7Fu && (*(_WORD *)(v4 + 2 * v5) & 8) != 0 )
        ++result;
      else
        result += 2;
    }
    else
    {
      if ( v3 > 0x7Fu || (*(_WORD *)(*(_DWORD *)(a1 + 4) + 2 * v3) & 0x307) == 0 )
        return result;
      ++result;
    }
  }
  return result;
}
