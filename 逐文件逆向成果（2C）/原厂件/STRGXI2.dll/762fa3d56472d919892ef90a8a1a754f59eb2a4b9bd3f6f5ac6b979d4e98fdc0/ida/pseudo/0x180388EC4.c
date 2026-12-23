void __fastcall setSBCS(struct threadmbcinfostruct *a1)
{
  _BYTE *v1; // rbx
  __int64 v3; // rbp
  _WORD *v4; // rdi
  __int64 i; // rcx
  signed __int64 v6; // rdi
  _BYTE *v7; // rcx
  __int64 j; // rdx

  v1 = (char *)a1 + 24;
  v3 = 257;
  memset((char *)a1 + 24, 0, 0x101u);
  v4 = (_WORD *)((char *)a1 + 12);
  *(_QWORD *)((char *)a1 + 4) = 0;
  *((_QWORD *)a1 + 68) = 0;
  for ( i = 6; i != 0; --i )
    *v4++ = 0;
  v6 = &unk_1804D7490 - (_UNKNOWN *)a1;
  do
  {
    *v1 = v1[v6];
    ++v1;
    --v3;
  }
  while ( v3 != 0 );
  v7 = (char *)a1 + 281;
  for ( j = 256; j != 0; --j )
  {
    *v7 = v7[v6];
    ++v7;
  }
}
