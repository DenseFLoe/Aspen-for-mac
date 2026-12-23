int __cdecl sub_1008C3CA(unsigned int a1, _DWORD *a2, const char *Src, int a4)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  const char *v8; // [esp-8h] [ebp-84h]
  int v9; // [esp-4h] [ebp-80h]
  char Str[200]; // [esp+8h] [ebp-74h] BYREF
  char Buffer[20]; // [esp+D0h] [ebp+54h] BYREF

  if ( a2 == nullptr || Src == nullptr )
    return 30;
  sub_100029F6(Str, Src, 200);
  sub_100154B2(Str);
  sub_10002B8C(Str);
  memset(Buffer, 0, sizeof(Buffer));
  sprintf_s(Buffer, 0x13u, "%u", a4);
  if ( a4 <= a2[395] - 1 )
  {
    if ( a4 >= 0 )
    {
      if ( sub_1000B235(Str) == 0 || *a2 != 0 )
      {
        if ( sub_1000688B(Str) != 0 )
        {
          v8 = "Client Lock Info";
        }
        else
        {
          if ( sub_1000B235(Str) <= 0 || (int)a2[1189] >= 11 )
          {
            sub_100029F6((char *)a2 + 17 * a4 + 1584, Str, 17);
            return 0;
          }
          v8 = "Server Lock Code";
        }
        v6 = sub_10027874(a1);
        sub_1003063B(v6, (int)&off_10405B08, 22, 2, v8);
      }
      return 22;
    }
    else
    {
      v5 = sub_10027874(a1);
      sub_1003063B(v5, (int)&off_10405B08, 5, 2, "Client number", Buffer, 0);
      return 5;
    }
  }
  else
  {
    v9 = a2[395] - 1;
    v4 = sub_10027874(a1);
    sub_1003063B(v4, (int)&off_10405B08, 4, 2, "Client number", Buffer, v9);
    return 4;
  }
}
