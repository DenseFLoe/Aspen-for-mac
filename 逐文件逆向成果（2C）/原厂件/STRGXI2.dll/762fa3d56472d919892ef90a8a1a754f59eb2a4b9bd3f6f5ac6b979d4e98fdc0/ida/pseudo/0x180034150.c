__int64 __fastcall sub_180034150(__int64 a1, char *a2, int a3)
{
  __int64 v3; // rdi
  _BYTE *v5; // rbx
  __int64 v6; // rax

  v3 = a3;
  v5 = (_BYTE *)sub_180035770(&unk_180491E10, 2, a2, a1);
  if ( v5 == nullptr )
    return 3355447303LL;
  v6 = -1;
  do
    ++v6;
  while ( v5[v6] != 0 );
  if ( (int)v6 >= (int)v3 )
  {
    free(v5);
    return 3355447303LL;
  }
  strncpy(a2, v5, (int)v3 - 1);
  a2[v3 - 1] = 0;
  free(v5);
  return 0;
}
