int __cdecl sub_100041D5(int a1)
{
  char Str[100]; // [esp+0h] [ebp-C8h] BYREF
  WCHAR WideCharStr[50]; // [esp+64h] [ebp-64h] BYREF

  memset(WideCharStr, 0, sizeof(WideCharStr));
  if ( sub_100142BD(Str, 0x64u) != 0 )
    return 107;
  sub_10013977(Str, WideCharStr, 100);
  return sub_1001419E((char *)WideCharStr, (char *)(a1 + 4), 0) != 0 ? 0x6C : 0;
}
