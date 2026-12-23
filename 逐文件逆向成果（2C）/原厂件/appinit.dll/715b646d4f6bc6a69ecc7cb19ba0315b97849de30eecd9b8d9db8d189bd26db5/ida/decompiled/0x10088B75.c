int __cdecl sub_10088B75(char *Str)
{
  char *v1; // ebp
  size_t v3; // eax
  wchar_t *v4; // edx
  wchar_t *v5; // esi
  wchar_t v6; // di
  wchar_t v7; // bx
  wchar_t v8; // ax
  wchar_t v9; // cx
  wchar_t v10; // ax
  wchar_t *v11; // ebx
  wchar_t *v12; // edi
  size_t v13; // eax
  wchar_t *v14; // eax
  wchar_t *i; // ebp
  int v16; // esi
  size_t v17; // eax
  size_t v18; // eax
  size_t v19; // eax
  size_t v20; // eax
  char Source; // [esp+Ah] [ebp-81Ah] BYREF
  char v22; // [esp+Bh] [ebp-819h] BYREF
  wchar_t v23; // [esp+Ch] [ebp-818h] BYREF
  wchar_t Dest; // [esp+10h] [ebp-814h] BYREF
  char Destination[8]; // [esp+14h] [ebp-810h] BYREF
  wchar_t SubStr[4]; // [esp+1Ch] [ebp-808h] BYREF
  wchar_t String[1024]; // [esp+24h] [ebp-800h] BYREF

  Source = 47;
  v22 = 92;
  strncpy(Destination, "/./", 3u);
  Destination[3] = 0;
  sub_10013B38(&Dest, 1u, &Source, 1u);
  sub_10013B38(&v23, 1u, &v22, 1u);
  sub_10013B38(SubStr, 4u, Destination, 4u);
  v1 = Str;
  if ( Str == nullptr )
    return -2;
  v3 = strlen(Str);
  sub_10013B38(String, 0x400u, Str, v3 + 1);
  v4 = String;
  v5 = String;
  if ( String[0] != 0 )
  {
    v6 = Dest;
    v7 = v23;
    do
    {
      v8 = *v4;
      *v5 = *v4;
      v9 = v8;
      ++v4;
      if ( *v5 == v7 )
        v9 = v6;
      *v5 = v9;
      if ( v9 == v6 )
      {
        while ( 1 )
        {
          v10 = *v4;
          if ( *v4 == 0 || v10 != v6 && v10 != v7 )
            break;
          ++v4;
        }
      }
      ++v5;
    }
    while ( *v4 != 0 );
    v1 = Str;
  }
  *v5 = 0;
  v11 = String;
  v12 = String;
  v13 = j__wcslen(String);
  v14 = sub_1001369E(String, v13, SubStr);
  if ( v14 != nullptr )
  {
    for ( i = v14; i != nullptr; i = sub_1001369E(i + 2, v18, SubStr) )
    {
      v16 = i - v11;
      v17 = j__wcslen(v11);
      sub_10013AE5(v12, 0x400u, v11, v17 + 1);
      v11 = i + 2;
      v12 += v16;
      v18 = j__wcslen(i + 2);
    }
    v1 = Str;
    if ( v11 > v12 )
    {
      v19 = j__wcslen(v12);
      sub_10013AE5(v12, 0x400u, v11, v19);
    }
  }
  v20 = j__wcslen(String);
  sub_1001381E(v1, 0x400u, String, v20 + 1);
  return 0;
}
