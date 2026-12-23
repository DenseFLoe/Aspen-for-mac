char __cdecl sub_1006914B(int a1, unsigned __int16 **a2, unsigned __int16 *a3, _DWORD *a4, int a5)
{
  unsigned __int16 *v5; // edx
  signed int v6; // eax

  v5 = a3;
  v6 = (char *)a3 - (char *)*a2;
  if ( v6 > (int)((a5 - *a4) & 0xFFFFFFFE) )
  {
    LOBYTE(v6) = *(_BYTE *)(a3 - 1) & 0xF8;
    if ( (_BYTE)v6 == 0xD8 )
      v5 = a3 - 1;
  }
  for ( ; *a2 != v5; ++*a2 )
  {
    if ( *a4 == a5 )
      break;
    LOBYTE(v6) = *((_BYTE *)*a2 + 1);
    *(_WORD *)*a4 = _byteswap_ushort(**a2);
    *a4 += 2;
  }
  return v6;
}
