_BOOL8 __fastcall sub_1802F3FA0(__int64 a1, __int64 a2)
{
  int v3; // [rsp+24h] [rbp-44h]
  char *String; // [rsp+38h] [rbp-30h]
  char *v5; // [rsp+40h] [rbp-28h]

  if ( *(_QWORD *)(a1 + 24) < 0x10u )
    String = (char *)a1;
  else
    String = *(char **)a1;
  if ( *(_QWORD *)(a2 + 24) < 0x10u )
    v5 = (char *)a2;
  else
    v5 = *(char **)a2;
  v3 = atoi(String);
  return v3 < atoi(v5);
}
