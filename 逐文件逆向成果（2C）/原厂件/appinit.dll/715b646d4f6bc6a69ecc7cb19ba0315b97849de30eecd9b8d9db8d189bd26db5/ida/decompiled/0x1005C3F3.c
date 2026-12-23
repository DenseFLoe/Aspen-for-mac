int __cdecl sub_1005C3F3(int a1, char *Str, int *a3)
{
  int v3; // edi
  char *v5; // eax
  char *v6; // ebx
  char v7; // al

  if ( Str == nullptr )
    return 901;
  if ( a3 == nullptr )
    return 901;
  if ( a1 < 0 )
    return 901;
  v3 = 0;
  if ( *a3 < 0 )
    return 901;
  if ( Stream != nullptr )
  {
    v5 = (char *)sub_1005BBD5(a1);
    v6 = v5;
    if ( v5 != nullptr )
    {
      v7 = *v5;
      if ( *v6 == 35 || v7 == 0 )
      {
        v3 = 911;
      }
      else
      {
        sub_100029F6(Str, v6, *a3);
        *a3 = strlen(Str);
      }
      free(v6);
      return v3;
    }
    else
    {
      sub_100149D8(2, off_10405E10[0], 425, "No More record in the license store");
      return 930;
    }
  }
  else
  {
    sub_100149D8(4, off_10405E10[0], 414, (const char *)0x6D);
    return 909;
  }
}
