char __cdecl sub_100686B7(int a1, _BYTE **a2, _BYTE *a3, _DWORD *a4, int a5)
{
  _BYTE *i; // edx
  _BYTE *v6; // esi
  _BYTE *v7; // edi
  int v8; // eax

  i = a3;
  v6 = *a2;
  v7 = (_BYTE *)*a4;
  v8 = a5 - *a4;
  if ( a3 - *a2 > v8 )
  {
    for ( i = (_BYTE *)(a5 + v6 - v7); i > v6; --i )
    {
      LOBYTE(v8) = *(i - 1) & 0xC0;
      if ( (_BYTE)v8 != 0x80 )
        break;
    }
  }
  while ( v6 != i )
  {
    LOBYTE(v8) = *v6;
    *v7++ = *v6++;
  }
  *a2 = v6;
  *a4 = v7;
  return v8;
}
