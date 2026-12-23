int __cdecl sub_10060598(char *Str, char *Buffer)
{
  char *v2; // edi
  char *v3; // ebx
  size_t v4; // esi
  int *v5; // esi
  int v6; // eax
  bool v7; // zf
  _DWORD v9[5]; // [esp+8h] [ebp-28h] BYREF
  char Src[8]; // [esp+1Ch] [ebp-14h] BYREF
  char String[2]; // [esp+28h] [ebp-8h] BYREF
  char v13; // [esp+2Ah] [ebp-6h]

  v2 = Str;
  if ( Str == nullptr )
    return 1;
  if ( *Str == 0 )
    return 1;
  v3 = Buffer;
  if ( Buffer == nullptr )
    return 1;
  memset(v9, 0, sizeof(v9));
  *Buffer = 0;
  v4 = strlen(v2);
  sub_100029F6(Src, "00000000", 10);
  sub_100029F6(String - v4 + 2, v2, 10);
  sub_100029F6(v2, Src, 16);
  if ( *v2 != 0 )
  {
    v5 = v9;
    do
    {
      *(_WORD *)String = *(_WORD *)v2;
      v2 += 2;
      v13 = 0;
      v6 = strtol(String, &Str, 16);
      v7 = *v2 == 0;
      *v5++ = v6;
    }
    while ( !v7 );
  }
  sprintf_s(v3, 0x3Fu, "%ld.%ld.%ld.%ld", v9[0], v9[1], v9[2], v9[3]);
  return 0;
}
