__int64 __fastcall sub_180104580(__int64 a1, char *a2, char *a3, int a4)
{
  size_t v4; // rsi
  char *v7; // rax
  unsigned int v8; // ecx

  v4 = a4;
  if ( a3 == nullptr || a2 == nullptr || (unsigned int)sub_180103A20(a2) != 0 || *a2 == 0 )
    return 4294967294LL;
  v7 = fullpath(a3, a2, v4);
  v8 = 0;
  if ( v7 == nullptr )
    return (unsigned int)-2;
  return v8;
}
