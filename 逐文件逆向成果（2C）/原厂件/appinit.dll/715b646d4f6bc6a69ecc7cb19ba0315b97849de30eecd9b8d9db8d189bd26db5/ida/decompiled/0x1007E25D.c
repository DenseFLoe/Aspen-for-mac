_BYTE *__cdecl sub_1007E25D(char *Str)
{
  signed int v1; // edi
  _BYTE *v2; // eax
  _BYTE *v3; // esi
  signed int v4; // ebp
  char *v5; // ebx
  int v6; // eax
  int v7; // edx
  _BYTE *v8; // eax

  v1 = strlen(Str);
  v2 = sub_10014645(v1 + 1);
  v3 = v2;
  if ( v2 != nullptr )
  {
    v4 = 0;
    if ( v1 > 0 )
    {
      v5 = (char *)(Str - v2);
      do
      {
        v6 = (char)v3[v4 + (_DWORD)v5] - off_10408B38[v4 % dword_10408B44];
        if ( v6 < 0 )
          v6 += dword_10408B3C;
        v7 = v6 % dword_10408B3C;
        v8 = &v3[v4++];
        *v8 = byte_10408B40 + v7;
      }
      while ( v4 < v1 );
    }
    v3[v1] = 0;
  }
  return v3;
}
