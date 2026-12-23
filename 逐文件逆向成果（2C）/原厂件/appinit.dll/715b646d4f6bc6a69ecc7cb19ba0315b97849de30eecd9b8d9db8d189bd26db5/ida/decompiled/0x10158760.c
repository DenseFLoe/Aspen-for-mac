int __cdecl sub_10158760(_DWORD *a1, int a2)
{
  _BYTE *v2; // eax

  if ( a2 < 2 )
    return 0;
  v2 = (_BYTE *)*a1;
  if ( *(_BYTE *)*a1 != 0 || v2[1] != 0 )
    return 0;
  *a1 = v2 + 2;
  return 1;
}
