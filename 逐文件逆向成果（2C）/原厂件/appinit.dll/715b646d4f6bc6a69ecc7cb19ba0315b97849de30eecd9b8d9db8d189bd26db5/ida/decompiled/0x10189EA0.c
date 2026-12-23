int __cdecl sub_10189EA0(int a1, unsigned int a2, unsigned int a3, int a4)
{
  unsigned __int64 v4; // rax
  int v5; // edi
  unsigned int v6; // edi
  int v7; // esi

  v4 = __PAIR64__(a2, a3);
  v5 = a4;
  *(_DWORD *)(a1 + 4) = a4;
  if ( (v4 & 0x80000000) != 0LL )
  {
    HIDWORD(v4) = -HIDWORD(v4);
    LODWORD(v4) = (unsigned __int64)-__SPAIR64__(v4, HIDWORD(v4)) >> 32;
    v7 = 8;
    do
    {
      --v7;
      *((_BYTE *)&a2 + v7) = BYTE4(v4);
      HIDWORD(v4) = __PAIR64__(v4, HIDWORD(v4)) >> 8;
      LODWORD(v4) = (unsigned int)v4 >> 8;
    }
    while ( v4 != 0 );
    v6 = v5 | 0x100;
  }
  else
  {
    v7 = 8;
    do
    {
      --v7;
      *((_BYTE *)&a2 + v7) = BYTE4(v4);
      HIDWORD(v4) = __PAIR64__(v4, HIDWORD(v4)) >> 8;
      LODWORD(v4) = (unsigned int)v4 >> 8;
    }
    while ( v4 != 0 );
    v6 = v5 & 0xFFFFFEFF;
  }
  *(_DWORD *)(a1 + 4) = v6;
  return sub_1015D6E0(a1, (const char *)&a2 + v7, 8 - v7);
}
