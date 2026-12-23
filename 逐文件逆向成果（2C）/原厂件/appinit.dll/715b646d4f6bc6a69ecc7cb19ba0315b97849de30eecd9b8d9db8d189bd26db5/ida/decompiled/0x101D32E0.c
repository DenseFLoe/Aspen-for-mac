char *__cdecl sub_101D32E0(int a1, char *a2)
{
  char *result; // eax
  int v3; // edi
  unsigned __int8 v4; // bl
  int v5; // edx
  unsigned __int8 v6; // cl

  result = a2;
  v3 = *a2;
  while ( 1 )
  {
    v4 = *++result;
    if ( v4 <= 0x7Fu && (*(_WORD *)(*(_DWORD *)(a1 + 4) + 2 * v4) & 8) != 0 )
      break;
    if ( (char)v4 == v3 )
      break;
    if ( v4 <= 0x7Fu )
    {
      v5 = *(_DWORD *)(a1 + 4);
      if ( (*(_WORD *)(v5 + 2 * v4) & 0x20) != 0 )
      {
        v6 = *++result;
        if ( v6 <= 0x7Fu && (*(_WORD *)(v5 + 2 * v6) & 8) != 0 )
          return result;
      }
    }
  }
  if ( *result == v3 )
    ++result;
  return result;
}
