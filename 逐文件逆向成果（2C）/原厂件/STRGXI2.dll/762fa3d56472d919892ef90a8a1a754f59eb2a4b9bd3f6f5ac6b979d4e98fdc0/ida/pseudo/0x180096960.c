__int64 __fastcall sub_180096960(__int64 a1, __int64 a2)
{
  char *v3; // rax
  __int64 v4; // rdx
  char v5; // cl

  if ( a1 == 0 )
    return 817;
  v3 = (char *)(a1 + 1048);
  v4 = a2 - (a1 + 1048);
  do
  {
    v5 = *v3++;
    v3[v4 - 1] = v5;
  }
  while ( v5 != 0 );
  return 0;
}
