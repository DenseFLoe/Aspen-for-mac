char __cdecl sub_10068B62(int a1, _BYTE **a2, _BYTE *a3, _DWORD *a4, int a5)
{
  _BYTE *v5; // edx
  signed int v6; // eax

  v5 = a3;
  v6 = a3 - *a2;
  if ( v6 > (int)((a5 - *a4) & 0xFFFFFFFE) )
  {
    LOBYTE(v6) = *(a3 - 1) & 0xF8;
    if ( (_BYTE)v6 == 0xD8 )
      v5 = a3 - 2;
  }
  for ( ; *a2 != v5; *a2 += 2 )
  {
    if ( *a4 == a5 )
      break;
    LOBYTE(v6) = **a2;
    *(_WORD *)*a4 = *(_WORD *)*a2;
    *a4 += 2;
  }
  return v6;
}
