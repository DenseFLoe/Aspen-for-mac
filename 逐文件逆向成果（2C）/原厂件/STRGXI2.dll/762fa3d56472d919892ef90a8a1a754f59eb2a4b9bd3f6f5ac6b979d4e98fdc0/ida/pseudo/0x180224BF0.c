__int64 __fastcall sub_180224BF0(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 i; // rdi

  if ( a1 == 0 || a2 == 0 )
    return 34;
  v4 = -1;
  do
    ++v4;
  while ( *(_BYTE *)(v4 + a1 + 816) != 0 );
  sub_180219390(a2, v4, 32);
  for ( i = 0; i < (int)v4; ++i )
    sub_180219390(a2, *(char *)(i + a1 + 816), 8);
  return 0;
}
