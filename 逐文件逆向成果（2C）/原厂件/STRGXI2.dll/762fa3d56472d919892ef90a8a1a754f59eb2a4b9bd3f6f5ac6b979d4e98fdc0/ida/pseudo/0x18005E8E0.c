__int64 __fastcall sub_18005E8E0(unsigned int a1, int a2, __int64 a3)
{
  __int64 v3; // rcx
  char *v4; // rcx
  char v5; // al

  if ( a1 > 0x7CF )
    return 1;
  v3 = qword_1804FC650[a1];
  if ( v3 == 0 || (unsigned int)(a2 - 1) > 6 || a2 > *(_DWORD *)(v3 + 27404) )
    return 1;
  v4 = (char *)(17LL * (a2 - 1) + v3 + 27408);
  do
  {
    v5 = *v4;
    ++a3;
    ++v4;
    *(_BYTE *)(a3 - 1) = v5;
  }
  while ( v5 != 0 );
  return 0;
}
