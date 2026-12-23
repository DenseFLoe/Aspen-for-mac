__int64 __fastcall sub_1801639F0(_BYTE *a1, char *a2, int a3, int *a4)
{
  __int64 v5; // rdi
  char *v9; // rbx
  int v10[6]; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+40h] [rbp+8h] BYREF

  v5 = a3;
  v10[0] = 0;
  v11 = 0;
  if ( a1 == nullptr )
    return 4294967294LL;
  if ( a2 == nullptr )
    return 4294967294LL;
  if ( a3 < 1 )
    return 4294967294LL;
  sub_18014B6D0(a1);
  sub_18014B690(a1);
  if ( (unsigned int)sub_180163C90(a1, v10, &v11) != 0 || v10[0] < 0 )
    return 4294967294LL;
  if ( v10[0] <= 9 )
  {
    v9 = sub_180163870(&a1[v11]);
    if ( v9 == nullptr )
      return 4294967294LL;
    strncpy(a2, v9, (int)v5 - 1);
    a2[v5 - 1] = 0;
    free(v9);
  }
  else if ( v10[0] > 17 || (unsigned int)sub_1801636C0(&a1[v11], a2, v5) != 0 )
  {
    return 4294967294LL;
  }
  if ( a4 != nullptr )
    *a4 = v10[0];
  return 0;
}
