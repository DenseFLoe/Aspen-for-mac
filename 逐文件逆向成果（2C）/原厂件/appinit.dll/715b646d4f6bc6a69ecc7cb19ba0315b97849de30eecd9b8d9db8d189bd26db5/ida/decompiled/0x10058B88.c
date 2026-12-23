int __cdecl sub_10058B88(int a1, char *Str, void *a3, size_t Size, void **a5, int a6, int a7, void *a8, int a9)
{
  int v9; // edi
  int v11; // eax
  int v12; // esi
  int v13; // eax
  int v14; // [esp-8h] [ebp-3224h]
  int v16; // [esp+10h] [ebp-320Ch] BYREF
  int v17; // [esp+14h] [ebp-3208h] BYREF
  char Src[6404]; // [esp+18h] [ebp-3204h] BYREF
  char Destination[6400]; // [esp+191Ch] [ebp-1900h] BYREF

  v16 = 0;
  v17 = 0;
  v9 = 0;
  if ( Str == nullptr || a5 == nullptr )
    return 30;
  *a5 = nullptr;
  memset(Src, 0, 0x1901u);
  memset(Destination, 0, sizeof(Destination));
  if ( strlen(Str) > 0x1900 )
  {
    sub_1000D316(6);
    return 6;
  }
  if ( *Str != 0 )
  {
    do
    {
      if ( Str[v9] == 35 )
        break;
      ++v9;
    }
    while ( Str[v9] != 0 );
  }
  Str[v9] = 0;
  if ( sub_1008B31F(Str, Src, 6400) != 0 )
    return 79;
  sub_1001525F(Src);
  if ( a3 != nullptr )
    sub_100029F6(a3, Src, Size);
  if ( sub_10067A3F(Src, &v16, &v17) != 0 )
    return 16;
  if ( v16 != 0 )
  {
    sub_100153A5(Src, 35);
    if ( v16 < 18 )
      v11 = sub_10090D99(Src, Destination, 0x18FFu, a8);
    else
      v11 = sub_10090B6D(Src, Destination, 6399, a9);
    v12 = v11;
    if ( v11 != 0 )
    {
      v14 = v11;
      v13 = sub_10027874(a1);
      sub_1003063B(v13, (int)&off_10405B08, v14, 2);
      free(nullptr);
      if ( *a5 != nullptr )
        free(*a5);
      return v12;
    }
    else
    {
      return sub_10059165(a1, Destination, 1, a3, Size, (int)a5, a6, 0, a7, a8, a9);
    }
  }
  else if ( sub_10059165(a1, Src, 0, a3, Size, (int)a5, a6, 0, a7, a8, a9) != 0 )
  {
    sub_1001525F(Str);
    return sub_10059165(a1, Str, 0, a3, Size, (int)a5, a6, 1, a7, a8, a9);
  }
  else
  {
    return 0;
  }
}
