char *__cdecl sub_10023853(_BYTE *a1, int a2)
{
  int v2; // esi
  int *v4; // edi
  _BYTE *v5; // eax
  size_t v6; // eax
  char *v7; // esi
  size_t v8; // eax
  char Str[7500]; // [esp+8h] [ebp-1D4Ch] BYREF

  memset(Str, 0, sizeof(Str));
  v2 = a2;
  if ( a2 != 0 )
  {
    if ( a2 >= 1 )
    {
      v4 = &a2;
      do
      {
        v5 = (_BYTE *)*++v4;
        if ( *v4 != 0 && *v5 != 0 )
          sub_10002A3F(Str, v5, 7500);
        sub_10002A3F(Str, a1, 7500);
        --v2;
      }
      while ( v2 != 0 );
    }
    v6 = strlen(Str);
    v7 = (char *)sub_10014645(v6 + 1);
    if ( v7 != nullptr )
    {
      v8 = strlen(Str);
      strncpy(v7, Str, v8 + 1);
    }
    return v7;
  }
  else
  {
    if ( sub_1000DBE1() == 1038 )
      sub_100149D8(4, off_104058D0[0], 249, (const char *)0x203);
    return nullptr;
  }
}
