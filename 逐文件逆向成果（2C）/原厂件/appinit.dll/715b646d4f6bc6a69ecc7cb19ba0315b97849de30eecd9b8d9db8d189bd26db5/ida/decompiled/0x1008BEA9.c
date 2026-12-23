int __cdecl sub_1008BEA9(unsigned int a1, int a2, const char *Src, int a4)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v8; // [esp-4h] [ebp-78h]
  char Str[200]; // [esp+8h] [ebp-6Ch] BYREF
  char Buffer[12]; // [esp+D0h] [ebp+5Ch] BYREF

  if ( a2 == 0 || Src == nullptr )
    return 30;
  sub_100029F6(Str, Src, 200);
  sub_100154B2(Str);
  sub_10002B8C(Str);
  memset(Buffer, 0, 0xAu);
  sprintf_s(Buffer, 9u, "%u", a4);
  if ( a4 <= *(_DWORD *)(a2 + 1200) - 1 )
  {
    if ( a4 >= 0 )
    {
      if ( sub_1000688B(Str) == 0 && (sub_1000B235(Str) <= 0 || *(int *)(a2 + 4756) >= 11) )
      {
        sub_100029F6((void *)(17 * a4 + a2 + 1391), Str, 17);
        return 0;
      }
      v6 = sub_10027874(a1);
      sub_1003063B(v6, (int)&off_10405B08, 22, 2, "Server Lock Code");
      return 22;
    }
    else
    {
      v5 = sub_10027874(a1);
      sub_1003063B(v5, (int)&off_10405B08, 5, 2, "Server number", Buffer, 0);
      return 5;
    }
  }
  else
  {
    v8 = *(_DWORD *)(a2 + 1200) - 1;
    v4 = sub_10027874(a1);
    sub_1003063B(v4, (int)&off_10405B08, 4, 2, "Server number", Buffer, v8);
    return 4;
  }
}
