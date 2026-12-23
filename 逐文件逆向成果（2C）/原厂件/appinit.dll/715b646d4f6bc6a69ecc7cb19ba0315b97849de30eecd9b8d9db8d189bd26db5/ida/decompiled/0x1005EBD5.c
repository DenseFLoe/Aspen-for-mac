int __cdecl sub_1005EBD5(
        int a1,
        char *Source,
        char *a3,
        int a4,
        char *Str,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  int result; // eax
  bool v12; // zf
  size_t v13; // eax
  _BYTE Src[20]; // [esp+4h] [ebp-102Ch] BYREF
  _BYTE v15[56]; // [esp+18h] [ebp-1018h] BYREF
  char Destination[2032]; // [esp+50h] [ebp-FE0h] BYREF
  char Str1[2032]; // [esp+840h] [ebp-7F0h] BYREF

  result = sub_1005EE87(Source, a3, a4, Src);
  if ( result == 0 )
  {
    memset(Destination, 0, sizeof(Destination));
    memset(Str1, 0, sizeof(Str1));
    memset(v15, 0, sizeof(v15));
    if ( a11 != 0 )
    {
      strncpy(Destination, Str, 0x7D0u);
      *(_DWORD *)&Destination[2024] = 0;
      *(_DWORD *)&Destination[2016] = a8;
      *(_DWORD *)&Destination[2020] = a9;
      *(_DWORD *)&Destination[2000] = a10;
      *(_DWORD *)&Destination[2008] = a6;
      *(_DWORD *)&Destination[2012] = a7;
      result = sub_100946BB(a1, 0, a4, Src, 0x10u, Str1, v15);
      if ( result != 0 )
      {
        v12 = result == 3514;
        goto LABEL_7;
      }
      v13 = strlen(Str);
      if ( strncmp(Str1, Str, v13) != 0 )
      {
        result = sub_1005EF1B(a1, Source, a3, a4);
        v12 = result == 0;
LABEL_7:
        if ( v12 )
          return sub_100947BE(a1, 0, a4, Src, 0x10u, Destination, nullptr);
        return result;
      }
    }
    return sub_10094445(a1, 0, a4, Src, 0x10u, a6, a7, a8, a9);
  }
  return result;
}
