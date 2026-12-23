unsigned __int8 *__cdecl sub_101D3830(int a1, unsigned __int8 *a2)
{
  unsigned __int8 *i; // eax
  unsigned __int8 *result; // eax

  for ( i = a2; *i > 0x7Fu || (*(_WORD *)(*(_DWORD *)(a1 + 4) + 2 * *i) & 8) == 0; ++i )
    ;
  for ( result = i - 1; result >= a2; --result )
  {
    if ( *result > 0x7Fu )
      break;
    if ( (*(_WORD *)(*(_DWORD *)(a1 + 4) + 2 * *result) & 0x10) == 0 )
      break;
  }
  result[1] = 0;
  return result;
}
