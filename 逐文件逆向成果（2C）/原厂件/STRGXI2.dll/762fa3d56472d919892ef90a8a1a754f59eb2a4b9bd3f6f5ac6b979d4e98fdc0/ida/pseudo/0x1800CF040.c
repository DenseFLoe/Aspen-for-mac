__int64 __fastcall sub_1800CF040(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  int v6; // eax
  __int64 i; // rbx

  if ( a2 == 0 || a3 == 0 )
    return 34;
  v5 = -1;
  do
    ++v5;
  while ( *(_BYTE *)(v5 + a2 + 212) != 0 );
  v6 = sub_1800AE640(*(_DWORD *)(a2 + 4));
  sub_1800B88D0(a3, v5, v6);
  for ( i = 0; i < (int)v5; ++i )
    sub_1800B88D0(a3, *(char *)(i + a2 + 212), 8);
  return 0;
}
