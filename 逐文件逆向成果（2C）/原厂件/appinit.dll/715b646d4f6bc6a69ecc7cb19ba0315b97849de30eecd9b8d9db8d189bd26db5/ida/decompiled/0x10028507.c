int __cdecl sub_10028507(int a1, char *Src, char *Str, int a4, int a5, void *a6)
{
  char *v6; // esi
  int v8; // esi
  const char *v9; // ecx
  char v10[80]; // [esp+4h] [ebp-68h] BYREF
  char v11[24]; // [esp+54h] [ebp-18h] BYREF

  v6 = Str;
  if ( a1 >= 0 || sub_10042C79(Src, Str, 1, (int)&a1) == 1 || sub_100284AE(Src, v6) == -1 )
  {
    sub_100029F6(v10, Src, 77);
    if ( strlen(v6) != 0 )
      sub_100029F6(v11, v6, 21);
    else
      sub_100029F6(v11, "0.0.0", 21);
    v8 = sub_100200A1(v10, v11);
    if ( v8 != 0 )
    {
      v9 = "commuter code already exist";
      if ( v8 != 9003 )
        v9 = "internal error";
    }
    else
    {
      v9 = "success";
    }
    sub_100029F6(a6, v9, 7500);
    return v8;
  }
  else
  {
    sub_100029F6(a6, "code marked for deletion", 7500);
    return 1;
  }
}
