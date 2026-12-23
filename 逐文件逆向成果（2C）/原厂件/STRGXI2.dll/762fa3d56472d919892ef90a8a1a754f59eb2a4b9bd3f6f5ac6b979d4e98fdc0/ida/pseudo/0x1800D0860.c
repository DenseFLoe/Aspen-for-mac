__int64 __fastcall sub_1800D0860(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 i; // rdi

  if ( a2 == 0 || a3 == 0 )
    return 34;
  v5 = -1;
  do
    ++v5;
  while ( *(_BYTE *)(v5 + a2 + 4064) != 0 );
  sub_1800B88D0(a3, v5, 6);
  for ( i = 0; i < (int)v5; ++i )
    sub_1800B88D0(a3, *(char *)(i + a2 + 4064), 8);
  return 0;
}
