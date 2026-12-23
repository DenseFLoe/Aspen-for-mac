__int64 __fastcall sub_180029440(const CHAR *a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  CHAR *v5; // rax
  CHAR *v6; // rbx

  v3 = a3;
  v5 = sub_180027CF0(a1);
  v6 = v5;
  if ( v5 == nullptr )
    return 4294967294LL;
  sub_18002F7A0(a2, v5, v3);
  free(v6);
  return 0;
}
