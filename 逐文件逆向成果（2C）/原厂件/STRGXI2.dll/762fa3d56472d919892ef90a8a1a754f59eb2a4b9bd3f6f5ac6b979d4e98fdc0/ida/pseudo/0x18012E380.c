__int64 __fastcall sub_18012E380(__int64 a1, int a2, __int64 a3)
{
  __int64 v5; // rdi
  int v6; // eax
  __int64 i; // rbx

  if ( a3 == 0 || a1 == 0 )
    return 34;
  v5 = -1;
  do
    ++v5;
  while ( *(_BYTE *)(a1 + v5) != 0 );
  v6 = sub_1800AE640(a2);
  sub_1800B88D0(a3, v5, v6);
  for ( i = 0; i < (int)v5; ++i )
    sub_1800B88D0(a3, *(char *)(i + a1), 8);
  return 0;
}
