int __cdecl sub_100260BB(const char *a1, char *a2, int a3)
{
  int result; // eax
  int v4; // ebx
  int v6; // [esp+8h] [ebp-1198h] BYREF
  char Str[4500]; // [esp+Ch] [ebp-1194h] BYREF

  if ( a1 == nullptr || a2 == nullptr )
    return 15;
  memset(Str, 0, sizeof(Str));
  result = sub_1002542F(a1, a2, a3, "GRACE_RECORD_VERSION", Str);
  if ( result != 0 )
    return result;
  v4 = unknown_libname_126(Str);
  if ( v4 > 1 )
    return 16;
  memset(Str, 0, sizeof(Str));
  result = sub_1002542F(a1, a2, a3, "GRACE_CODE", Str);
  if ( result == 0 )
  {
    result = sub_1005E931(Str, (int)&v6, v4);
    if ( result == 0 && v6 > 2 )
      return 17;
  }
  return result;
}
