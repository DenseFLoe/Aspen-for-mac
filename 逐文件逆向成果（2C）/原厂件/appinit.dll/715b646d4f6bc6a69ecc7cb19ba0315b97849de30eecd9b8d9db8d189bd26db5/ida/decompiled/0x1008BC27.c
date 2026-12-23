int __cdecl sub_1008BC27(unsigned int a1, _DWORD *a2, char *Str1, int a4)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v10; // eax
  int v11; // eax
  const char *v12; // [esp-Ch] [ebp-30h]
  const char *v13; // [esp-Ch] [ebp-30h]
  char *v14; // [esp-8h] [ebp-2Ch]
  char *v15; // [esp-8h] [ebp-2Ch]
  int v16; // [esp-4h] [ebp-28h]
  char *v18; // [esp-4h] [ebp-28h]
  char Buffer[20]; // [esp+10h] [ebp-14h] BYREF

  if ( a2 == nullptr || Str1 == nullptr )
    return 30;
  sprintf_s(Buffer, 0x13u, "%d", a4);
  if ( a4 <= a2[1192] - 1 )
  {
    if ( a4 < 0 )
    {
      v15 = Buffer;
      v13 = "Feature Number";
LABEL_8:
      v5 = sub_10027874(a1);
      sub_1003063B(v5, (int)&off_10405B08, 5, 2, v13, v15, 0);
      return 5;
    }
    if ( a2[34] == 1 || a2[2] != 0 )
    {
      v6 = sub_10015312(Str1);
      v18 = Str1;
      if ( v6 != 0 )
        goto LABEL_11;
      v8 = unknown_libname_126(Str1);
      if ( v8 == 0 )
      {
        a2[a4 + 426] = 0;
LABEL_16:
        a2[489] = 2097150;
        return 0;
      }
      if ( v8 != 1 )
        return 1;
    }
    else if ( *Str1 != 0 && strcmp(Str1, "NOLIMIT") != 0 )
    {
      v10 = sub_10015312(Str1);
      v18 = Str1;
      if ( v10 == 0 )
      {
        v11 = unknown_libname_126(Str1);
        if ( v11 > 126 )
        {
          v16 = 126;
          v14 = Str1;
          v12 = "Hard Limit";
          goto LABEL_5;
        }
        if ( v11 < 0 )
        {
          v15 = Str1;
          v13 = "Hard Limit";
          goto LABEL_8;
        }
        a2[a4 + 426] = v11;
        a2[489] = 2097150;
        return 0;
      }
LABEL_11:
      v7 = sub_10027874(a1);
      sub_1003063B(v7, (int)&off_10405B08, 3, 2, "Hard Limit", v18);
      return 3;
    }
    a2[a4 + 426] = 2097150;
    goto LABEL_16;
  }
  v16 = a2[1192] - 1;
  v14 = Buffer;
  v12 = "Feature Number";
LABEL_5:
  v4 = sub_10027874(a1);
  sub_1003063B(v4, (int)&off_10405B08, 4, 2, v12, v14, v16);
  return 4;
}
