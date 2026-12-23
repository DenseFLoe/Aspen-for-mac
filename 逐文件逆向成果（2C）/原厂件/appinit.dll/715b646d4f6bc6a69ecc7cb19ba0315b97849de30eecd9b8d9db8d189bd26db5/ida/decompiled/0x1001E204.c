int (__cdecl *__cdecl sub_1001E204(int (__cdecl **a1)(int, char *)))(int, char *)
{
  int (__cdecl *result)(int, char *); // eax
  int (__cdecl *v2)(int, char *); // edx

  result = (int (__cdecl *)(int, char *))sub_10014645(0x41Cu);
  v2 = result;
  if ( result != nullptr )
  {
    memset32(v2, (int)sub_1001E22C, 0x107u);
    *a1 = v2;
    return sub_1001E22C;
  }
  return result;
}
