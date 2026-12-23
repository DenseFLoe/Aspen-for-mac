_BYTE *__cdecl sub_1007E2CB(char *Str)
{
  signed int v1; // ebx
  _BYTE *v2; // edi
  signed int v3; // ecx
  _BYTE *v4; // esi
  int v5; // et2
  signed int v7; // [esp+Ch] [ebp-8h]
  int v8; // [esp+10h] [ebp-4h]

  v1 = strlen(Str);
  v2 = sub_10014645(v1 + 1);
  if ( v2 != nullptr )
  {
    v3 = 0;
    v7 = 0;
    if ( v1 > 0 )
    {
      v8 = 2 * byte_10408B40;
      do
      {
        v4 = &v2[v3];
        v5 = (Str[v3] + off_10408B38[v3 % dword_10408B44] - v8) % dword_10408B3C;
        v3 = v7 + 1;
        *v4 = byte_10408B40 + v5;
        v7 = v3;
      }
      while ( v3 < v1 );
    }
    v2[v1] = 0;
  }
  return v2;
}
