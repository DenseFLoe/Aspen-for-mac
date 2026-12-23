__int64 __fastcall sub_1801B69C0(__int64 a1, __int64 a2)
{
  char *v2; // rax
  __int64 v3; // r8
  char v4; // cl

  if ( a2 == 0 || a1 == 0 )
    return 898;
  v2 = (char *)(a2 + 156);
  v3 = a1 - (a2 + 156);
  do
  {
    v4 = *v2++;
    v2[v3 - 1] = v4;
  }
  while ( v4 != 0 );
  return 0;
}
