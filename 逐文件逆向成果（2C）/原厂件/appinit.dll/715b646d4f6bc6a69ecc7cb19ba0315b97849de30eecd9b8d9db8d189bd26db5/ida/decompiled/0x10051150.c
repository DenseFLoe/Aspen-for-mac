int __cdecl sub_10051150(char *Str1, char *lpMultiByteStr, int a3)
{
  int v3; // edi
  int v4; // esi
  int v6; // esi
  signed int v7; // eax
  int v8; // [esp+10h] [ebp-866Ch] BYREF
  int v9; // [esp+14h] [ebp-8668h] BYREF
  int v10; // [esp+18h] [ebp-8664h] BYREF
  char Destination[1024]; // [esp+1Ch] [ebp-8660h] BYREF
  CHAR MultiByteStr[1040]; // [esp+41Ch] [ebp-8260h] BYREF
  int v13[3914]; // [esp+82Ch] [ebp-7E50h] BYREF
  char v14[1024]; // [esp+4554h] [ebp-4128h] BYREF
  _BYTE v15[15656]; // [esp+4954h] [ebp-3D28h] BYREF

  v10 = 0;
  v3 = sub_10055359(*(_DWORD *)Str1);
  sub_10052C9D(v15);
  sub_10052C9D(v13);
  if ( sub_1001F1A1(lpMultiByteStr, 0) == -1 )
  {
    v4 = 813;
    sub_1003063B(v3, (int)off_10408C28, 813, 2, lpMultiByteStr);
    return v4;
  }
  sub_1000F827(lpMultiByteStr);
  if ( sub_100564BB((int)Str1, lpMultiByteStr, MultiByteStr, 0x410u) != 0 )
  {
    v4 = 810;
    sub_1003063B(v3, (int)off_10408C28, 810, 2);
    return v4;
  }
  sub_10054FF3(Str1, lpMultiByteStr, v13, (int)&v8);
  if ( v8 == 809 )
  {
    sub_1003063B(v3, (int)off_10408C28, 809, 2, lpMultiByteStr);
    return 809;
  }
  if ( sub_1005303E((int)Str1, (int)v13, v14) == 0 )
  {
    v8 = sub_10055069(Str1, lpMultiByteStr, (int)&v9);
    if ( v8 != 0 || v9 == 0 )
    {
      v6 = 815;
      sub_1003063B(v3, (int)off_10408C28, 815, 2, lpMultiByteStr);
      if ( a3 != 1 )
        return v6;
    }
    if ( v13[3650] != 0 || sub_100885CE((int)Str1, MultiByteStr, 255) == 0 )
    {
      strcpy(
        Destination,
        "-1!0!/Users/sandeep/coding/sol2sprc/libls/test!4350!84815903!858678009!athens!204.143.125.103!athens!204.143.125"
        ".103!858587917!0!one/auth1#one/auth2#two/auth1#two/auth2#!_bin#!plugin.gz#!0!0!0!0!noBackPath!0!\n");
      v7 = strlen(
             "-1!0!/Users/sandeep/coding/sol2sprc/libls/test!4350!84815903!858678009!athens!204.143.125.103!athens!204.14"
             "3.125.103!858587917!0!one/auth1#one/auth2#two/auth1#two/auth2#!_bin#!plugin.gz#!0!0!0!0!noBackPath!0!\n");
      if ( v7 < 1024 )
        memset(&Destination[v7], 0, 1024 - v7);
      sub_10054F08(Str1, MultiByteStr, Destination);
      sub_10055337(Str1, &v10);
      return 0;
    }
  }
  v6 = 810;
  sub_1003063B(v3, (int)off_10408C28, 810, 2);
  return v6;
}
