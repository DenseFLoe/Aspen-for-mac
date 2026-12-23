__int64 __fastcall sub_1800B8D00(__int64 a1, __int64 a2, char *a3, int a4)
{
  char *v8; // rax
  char *v9; // rdi
  const char *v11; // rax
  char *v12; // rbx

  sub_180025630(4u, off_1804A47B8[0], 174, (const char *)0xB);
  v8 = sub_180035770(asc_1804A4764, 3, a1, a2);
  v9 = v8;
  if ( v8 != nullptr )
  {
    if ( a4 == 1 )
      v11 = (const char *)sub_1800CB9E0(v8);
    else
      v11 = (const char *)sub_180035A00((__int64)v8);
    v12 = (char *)v11;
    snprintf(a3, 0x1D4Bu, "%s", v11);
    a3[7499] = 0;
    free(v9);
    free(v12);
    return 0;
  }
  else
  {
    sub_180025630(4u, off_1804A47B8[0], 182, (const char *)0x26, aNotSupported_9);
    return 4294960295LL;
  }
}
