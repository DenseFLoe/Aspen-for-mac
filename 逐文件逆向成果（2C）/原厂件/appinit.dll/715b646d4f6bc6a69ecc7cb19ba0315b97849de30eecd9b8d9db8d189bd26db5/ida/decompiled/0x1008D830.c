int __cdecl sub_1008D830(char *Str)
{
  size_t v2; // eax
  char *v3; // esi
  size_t v4; // eax
  size_t v5; // eax
  char v6; // al
  char *v7; // ecx
  int v8; // edi
  char Src[200]; // [esp+4h] [ebp-C8h] BYREF

  if ( Str == nullptr )
    return 1;
  v2 = strlen(Str);
  v3 = (char *)sub_10014645(v2 + 1);
  if ( v3 == nullptr )
    return 1;
  v4 = strlen(Str);
  sub_100029F6(v3, Str, v4 + 1);
  sub_10002B8C(v3);
  if ( *v3 == 48 && v3[1] == 88 )
  {
    sub_100029F6(Src, v3 + 2, 200);
    v5 = strlen(Str);
    sub_100029F6(v3, Src, v5 + 1);
  }
  v6 = *v3;
  if ( *v3 != 0 )
  {
    v7 = v3;
    while ( v6 >= 65 && v6 <= 70 || v6 >= 48 && v6 <= 57 )
    {
      v6 = *++v7;
      if ( *v7 == 0 )
      {
        v8 = 0;
        goto LABEL_18;
      }
    }
    v8 = 1;
LABEL_18:
    free(v3);
    return v8;
  }
  else
  {
    free(v3);
    return 1;
  }
}
