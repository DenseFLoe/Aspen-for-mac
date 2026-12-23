int __cdecl sub_1018A400(unsigned __int8 *a1, unsigned int a2, unsigned int a3, int a4)
{
  unsigned __int64 v4; // rax
  int v5; // esi

  v4 = __PAIR64__(a2, a3);
  v5 = 8;
  do
  {
    --v5;
    *((_BYTE *)&a2 + v5) = BYTE4(v4);
    HIDWORD(v4) = __PAIR64__(v4, HIDWORD(v4)) >> 8;
    LODWORD(v4) = (unsigned int)v4 >> 8;
  }
  while ( v4 != 0 );
  return sub_1018A330((unsigned __int8 *)&a2 + v5, 8 - v5, a4, &a1);
}
