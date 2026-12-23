__int64 __fastcall sub_1800B8DF0(__int64 a1, __int64 a2, char *a3, int a4)
{
  char *v6; // rax
  char *v7; // rdi
  const char *v9; // rax
  char *v10; // rbx

  v6 = sub_180035770(asc_1804A483C, 3, a1, (__int64)aResponse_10);
  v7 = v6;
  if ( v6 != nullptr )
  {
    if ( a4 == 1 )
      v9 = (const char *)sub_1800CB9E0(v6);
    else
      v9 = (const char *)sub_180035A00((__int64)v6);
    v10 = (char *)v9;
    snprintf(a3, 0x1D4Bu, "%s", v9);
    a3[7499] = 0;
    free(v7);
    free(v10);
    return 0;
  }
  else
  {
    sub_180025630(4u, off_1804A47E0, 223, (const char *)0x26, a2);
    return 4294960295LL;
  }
}
