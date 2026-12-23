unsigned __int8 *__cdecl sub_101D2E50(int a1, char *a2)
{
  unsigned __int8 *result; // eax
  unsigned __int8 v3; // bl
  unsigned __int8 v4; // bl
  int v5; // ebp
  unsigned __int8 v6; // dl
  int v7; // esi
  unsigned __int8 v8; // cl

  for ( result = (unsigned __int8 *)a2; ; ++result )
  {
    v3 = *result;
    if ( *result > 0x7Fu )
      goto LABEL_8;
    if ( (*(_WORD *)(*(_DWORD *)(a1 + 4) + 2 * v3) & 0x800) != 0 )
    {
      *result = 0;
      return result;
    }
    if ( v3 > 0x7Fu || (*(_WORD *)(*(_DWORD *)(a1 + 4) + 2 * v3) & 0x10) == 0 )
      break;
  }
  while ( 1 )
  {
LABEL_8:
    v4 = *result;
    if ( *result > 0x7Fu )
      goto LABEL_27;
    if ( (*(_WORD *)(*(_DWORD *)(a1 + 4) + 2 * v4) & 0x80) != 0 )
      break;
    if ( v4 > 0x7Fu )
      goto LABEL_27;
    v5 = *(_DWORD *)(a1 + 4);
    if ( (*(_WORD *)(v5 + 2 * v4) & 0x400) != 0 )
    {
      while ( 1 )
      {
        v6 = *++result;
        if ( v6 <= 0x7Fu && (*(_WORD *)(v5 + 2 * v6) & 8) != 0 )
          break;
        if ( v6 == v4 )
        {
          if ( result[1] != v4 )
            break;
          ++result;
        }
      }
      if ( *result == v4 )
        ++result;
    }
    else if ( (*(_WORD *)(*(_DWORD *)(a1 + 4) + 2 * v4) & 0x40) != 0 )
    {
      result = (unsigned __int8 *)sub_101D32E0(a1, result);
    }
    else
    {
      v7 = *(_DWORD *)(a1 + 4);
      if ( (*(_WORD *)(v7 + 2 * v4) & 0x20) != 0 )
      {
        v8 = result[1];
        if ( v8 <= 0x7Fu && (*(_WORD *)(v7 + 2 * v8) & 8) != 0 )
          ++result;
        else
          result += 2;
      }
      else
      {
        if ( (*(_WORD *)(*(_DWORD *)(a1 + 4) + 2 * v4) & 8) != 0 )
          return result;
LABEL_27:
        ++result;
      }
    }
  }
  *result = 0;
  return result;
}
