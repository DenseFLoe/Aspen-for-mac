__int64 __fastcall sub_180062750(unsigned int a1)
{
  __int64 v1; // rcx

  if ( a1 > 0x7CF )
    return 0xFFFFFFFFLL;
  v1 = qword_1804FC650[a1];
  if ( v1 != 0 )
    return *(unsigned int *)(v1 + 27556);
  else
    return 0;
}
