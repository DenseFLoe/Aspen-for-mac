int __cdecl sub_1008D5D8(int a1, _DWORD *a2, char *Str1, int a4)
{
  int v5; // eax
  int v6; // eax
  int v8; // eax
  int v9; // ebp
  int v10; // edx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  const char *v17; // [esp-Ch] [ebp-30h]
  const char *v18; // [esp-Ch] [ebp-30h]
  char *v19; // [esp-8h] [ebp-2Ch]
  char *v20; // [esp-8h] [ebp-2Ch]
  __int64 v21; // [esp-8h] [ebp-2Ch]
  int v22; // [esp-4h] [ebp-28h]
  unsigned int v24; // [esp-4h] [ebp-28h]
  char Buffer[20]; // [esp+10h] [ebp-14h] BYREF
  int v26; // [esp+2Ch] [ebp+8h]

  if ( a2 == nullptr || Str1 == nullptr )
    return 30;
  memset(Buffer, 0, sizeof(Buffer));
  sprintf_s(Buffer, 0x13u, "%d", a4);
  if ( a4 <= a2[1192] - 1 )
  {
    if ( a4 < 0 )
    {
      v20 = Buffer;
      v18 = "Feature Number";
LABEL_9:
      v6 = sub_10027874(a1);
      sub_1003063B(v6, (int)&off_10405B08, 5, 2, v18, v20, 0);
      return 5;
    }
    if ( a2[1193] != 1 && a4 != 0 )
    {
      v22 = 0;
      v19 = Buffer;
      v17 = "Feature No For Single Key";
      goto LABEL_5;
    }
    if ( *a2 == 2 )
      return sub_1008BC27(a1, a2, Str1, a4);
    if ( *Str1 != 0 && strcmp(Str1, "NOLIMIT") != 0 )
    {
      if ( sub_10015312(Str1) != 0 )
      {
        v8 = sub_10027874(a1);
        sub_1003063B(v8, (int)&off_10405B08, 3, 2, "Hard Limit", Str1);
        return 3;
      }
      v9 = j_unknown_libname_40((int)Str1);
      v26 = v10;
      if ( v10 < 0 )
      {
        v20 = Str1;
        v18 = "Hard Limit";
        goto LABEL_9;
      }
      v24 = a2[1189];
      if ( *a2 != 0 )
      {
        v13 = sub_1005FC99(v24);
        if ( __SPAIR64__(v26, v9) > sub_1006490E(v13) - 1 )
        {
          v14 = sub_1005FC99(a2[1189]);
          v21 = sub_1006490E(v14) - 1;
          v15 = sub_10027874(a1);
          sub_1003063B(v15, (int)&off_10405B08, 4, 2, "Hard Limit", Str1, v21);
          return 4;
        }
      }
      else
      {
        v11 = sub_1005F1BB(v24);
        if ( v9 > sub_10064946(v11) - 1 )
        {
          v12 = sub_1005F1BB(a2[1189]);
          v22 = sub_10064946(v12) - 1;
          v19 = Str1;
          v17 = "Hard Limit";
          goto LABEL_5;
        }
      }
      a2[a4 + 426] = v9;
      return 0;
    }
    if ( !sub_1005FA4B(a1, a2) || sub_1005FA34(a1, (int)a2) || a2[1184] != 1 )
    {
      v16 = 2097150;
      if ( (int)a2[1189] >= 20 )
        v16 = -2;
      a2[a4 + 426] = v16;
      return 0;
    }
    return 30;
  }
  v22 = a2[1192] - 1;
  v19 = Buffer;
  v17 = "Feature Number";
LABEL_5:
  v5 = sub_10027874(a1);
  sub_1003063B(v5, (int)&off_10405B08, 4, 2, v17, v19, v22);
  return 4;
}
