__int64 __fastcall sub_180166570(char *a1, int a2)
{
  char v2; // r9
  __int64 v3; // rax
  unsigned __int8 v5; // [rsp+30h] [rbp+8h] BYREF
  char v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a1;
  v3 = 1;
  v6 = *a1;
  if ( a2 > 1LL )
  {
    do
      v2 ^= a1[v3++];
    while ( v3 < a2 );
    v6 = v2;
  }
  sub_1801800A0(&v5, &v6, 1);
  return v5;
}
