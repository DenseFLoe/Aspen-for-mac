int __cdecl sub_10088DBB(int a1, const char *a2, int a3, _DWORD *a4)
{
  char Str[4568]; // [esp+0h] [ebp-11D8h] BYREF

  if ( a2 != nullptr )
  {
    sub_1020DAB0(Str, "%s=%s", a2, a2 + 61);
    *a4 = sub_1008968C(Str, a3);
    return 0;
  }
  else
  {
    sub_1003063B(a1, (int)off_104092F0, 11, 2);
    return 11;
  }
}
