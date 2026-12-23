void *__cdecl sub_1005BBD5(int a1)
{
  int v2; // esi
  int v3; // edi
  int v4; // edi
  void *v5; // esi
  char Str[6400]; // [esp+10h] [ebp-1900h] BYREF

  if ( a1 == dword_1051D820 )
  {
    if ( fgets(Str, 6400, Stream) == nullptr )
      return nullptr;
    ++dword_1051D820;
  }
  else if ( a1 <= dword_1051D820 )
  {
    fseek(Stream, 0, 0);
    dword_1051D820 = 0;
    v4 = 0;
    if ( a1 >= 0 )
    {
      while ( fgets(Str, 6400, Stream) != nullptr )
      {
        ++dword_1051D820;
        if ( ++v4 > a1 )
          goto LABEL_13;
      }
      return nullptr;
    }
  }
  else
  {
    v2 = a1 - dword_1051D820;
    v3 = 0;
    if ( a1 - dword_1051D820 >= 0 )
    {
      while ( fgets(Str, 6400, Stream) != nullptr )
      {
        ++dword_1051D820;
        if ( ++v3 > v2 )
          goto LABEL_13;
      }
      return nullptr;
    }
  }
LABEL_13:
  sub_100153F6(Str);
  if ( Str[0] != 0 && Str[strlen(Str) - 1] == 10 )
    Str[strlen(Str) - 1] = 0;
  v5 = sub_10014645(0x1900u);
  if ( v5 == nullptr )
  {
    sub_100149D8(4, off_10405E18[0], 180, (const char *)0x12);
    return nullptr;
  }
  sub_100029F6(v5, Str, 6400);
  return v5;
}
