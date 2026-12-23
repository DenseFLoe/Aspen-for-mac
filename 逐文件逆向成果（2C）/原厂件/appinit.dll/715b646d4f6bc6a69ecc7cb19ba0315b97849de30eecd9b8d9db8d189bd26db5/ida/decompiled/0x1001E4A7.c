int __cdecl sub_1001E4A7(int a1)
{
  int result; // eax
  int v2; // eax
  int v3; // esi
  char *v4; // eax
  char *v5; // eax
  char *v6; // edi
  int v7; // eax
  CHAR *v8; // ebx
  int v9; // ebp
  int v10; // edi
  int v11; // eax
  int v12; // eax
  int v14; // [esp+10h] [ebp-824h] BYREF
  char Destination[1040]; // [esp+14h] [ebp-820h] BYREF
  char Str[1040]; // [esp+424h] [ebp-410h] BYREF

  if ( a1 == 0 )
  {
    if ( sub_1000DAB3() != 0 && sub_1000C834() != 0 )
    {
      sub_100149D8(4, off_10405838[0], 158, (const char *)0x12F);
      return 88;
    }
    if ( sub_1000DAB3() == 3 && sub_1000C523() != 0 )
    {
      sub_100149D8(4, off_10405838[0], 167, (const char *)0x137);
      return 234;
    }
  }
  if ( dword_104FE19C != 0 )
    return 0;
  dword_104FE1A0 = 0;
  v14 = 1;
  if ( sub_100226A2("LSERVOPTS", (int)byte_104FE218, 300) == 0
    && sub_100151E0(byte_104FE218, &v14, (int)&dword_104FE1A0, 30) != 0 )
  {
    return 11;
  }
  v2 = sub_1004775D(
         v14,
         (int)&dword_104FE1A0,
         ":t:X:d:f:s:l:e:u:z:x#:rlf:port:lfe:com:us:tr:extended-log$:sbm:usg-hostname:",
         0);
  v3 = v2;
  if ( v2 == 0 )
    return -939519993;
  strncpy(Destination, *(const char **)(v2 + 16), 0x40Fu);
  Destination[1039] = 0;
  strncpy(ExistingFileName, *(const char **)(v3 + 24), 0x40Fu);
  byte_1055184F = 0;
  v4 = sub_1000C803(0);
  if ( v4 != nullptr && *v4 != 0 )
    sub_10019C0A(v4);
  else
    sub_10019C0A(*(char **)(v3 + 4));
  sub_10050419(*(char **)(v3 + 96));
  if ( sub_10019490(Str, 1040) != 0 )
  {
    free((void *)v3);
    return 12;
  }
  v5 = sub_1000C803(1);
  v6 = v5;
  if ( v5 != nullptr && *v5 != 0 )
    v7 = sub_10019D65(v5);
  else
    v7 = sub_10019D65(*(char **)(v3 + 52));
  if ( v7 != 0 )
  {
    free((void *)v3);
    if ( v6 != nullptr )
      free(v6);
    return 12;
  }
  sub_1001944E();
  sub_1004CFD6(*(_DWORD *)(v3 + 56));
  dword_10551850 = *(_DWORD *)(v3 + 40);
  dword_10551854 = *(_DWORD *)(v3 + 48);
  dword_1055142C = *(_DWORD *)(v3 + 68);
  v8 = sub_100149D2();
  v9 = sub_10014D06();
  v10 = -1;
  if ( sub_1000DBE1() == -1 && v9 == -1 && (v8 == nullptr || *v8 == 0) && sub_10014D2B(0, Destination) == 0 )
    sub_1000D20B(*(_DWORD *)(v3 + 84), 0);
  free((void *)v3);
  sub_1004E9FA();
  result = sub_1004DD05(1, 1);
  if ( result != 0 )
    goto LABEL_49;
  v11 = sub_1004DD05(6, 1);
  if ( v11 != 0 )
  {
    if ( v11 == 3534 )
      return 164;
    return v10;
  }
  if ( (result = sub_1004DD05(3, 1)) != 0
    || (result = sub_1004DD05(2, 1)) != 0
    || (result = sub_1004DD05(5, 1)) != 0
    || (result = sub_1004DD05(10, 1)) != 0
    || (result = sub_1004DD05(11, 1)) != 0
    || sub_1000FABC() == 2 && (result = sub_1004DD05(8, 1)) != 0
    || (result = sub_1004DD05(12, 1)) != 0 )
  {
LABEL_49:
    if ( result == 3534 )
      return 164;
  }
  else
  {
    if ( dword_10551854 == 1 )
      sub_1004C4A4(0);
    else
      sub_1004C44A();
    result = sub_10046B54(Str, 0);
    if ( result == 0 )
    {
      result = sub_1002AA52(0);
      if ( result == 0 )
      {
        v12 = sub_1000FAC2();
        result = sub_10024C5D(v12);
        if ( result == 0 )
        {
          sub_1002252A(&unk_104FE198);
          dword_104FE19C = 1;
          return 0;
        }
      }
    }
  }
  return result;
}
