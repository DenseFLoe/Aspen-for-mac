int __cdecl sub_10090240(unsigned int a1, _DWORD *a2, char *Str)
{
  size_t v3; // eax
  int v4; // eax
  int v6; // eax
  int v7; // eax
  size_t v8; // esi
  int v9; // eax
  int v10; // eax
  int v11; // ebp
  int v12; // esi
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // esi
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // esi
  int v22; // eax
  int v23; // esi
  int v24; // eax
  int v25; // eax
  int v26; // esi
  int v27; // eax
  int v28; // eax
  const char *v29; // [esp-Ch] [ebp-628h]
  const char *v30; // [esp-8h] [ebp-624h]
  char *v31; // [esp-8h] [ebp-624h]
  int v33; // [esp-4h] [ebp-620h]
  int v34; // [esp-4h] [ebp-620h]
  unsigned int v35; // [esp-4h] [ebp-620h]
  char v36[4]; // [esp+10h] [ebp-60Ch] BYREF
  int v37; // [esp+14h] [ebp-608h]
  char Str1[516]; // [esp+18h] [ebp-604h] BYREF
  char v39[1024]; // [esp+21Ch] [ebp-400h] BYREF

  *(_WORD *)v36 = 0;
  if ( a2 == nullptr || Str == nullptr )
    return 30;
  if ( *Str != 0 && *Str != 10 )
  {
    memset(Str1, 0, 0x201u);
    if ( strlen(Str) <= 0x200 )
      v3 = strlen(Str);
    else
      v3 = 512;
    strncpy(Str1, Str, v3);
    if ( sub_10015007(Str1) != 0 )
      return 34;
    if ( Str1[0] != 0 )
    {
      if ( sub_1008E81C(Str1, v36) != 0 )
      {
        v4 = sub_10027874(a1);
        sub_1003063B(v4, (int)&off_10405B08, 130, 2, "Feature Name", v36);
        return 130;
      }
      if ( sub_100154B2(Str1) )
      {
        v30 = "Feature Name contains non printable char";
LABEL_15:
        v6 = sub_10027874(a1);
        sub_1003063B(v6, (int)&off_10405B08, 30, 2, v30);
        return 30;
      }
      if ( sub_100138F1(Str1) == 0 )
      {
        v30 = "Feature Name contains non ASCII char";
        goto LABEL_15;
      }
      if ( sub_1008CBA5(Str1) != 0 || strcmp(Str1, "011") == 0 )
      {
        v7 = sub_10027874(a1);
        sub_1003063B(v7, (int)&off_10405B08, 14, 2, "Feature Name", Str1);
        return 14;
      }
      if ( *a2 == 2 )
      {
        v37 = sub_10063DC3(a2[1189]);
        v8 = sub_10063D59(v37);
        if ( sub_10015312(Str1) != 0 || Str1[0] == 48 && strlen(Str1) > 2 )
        {
          v14 = sub_10027874(a1);
          sub_1003063B(v14, (int)&off_10405B08, 3, 2, "Code Format", Str1);
          return 3;
        }
        if ( strlen(Str1) > v8 )
        {
          v33 = v8;
          v31 = Str1;
          v29 = "Error";
LABEL_29:
          v9 = sub_10027874(a1);
          sub_1003063B(v9, (int)&off_10405B08, 6, 2, v29, v31, v33);
          return 6;
        }
        if ( strlen(Str1) < 2 )
        {
          v30 = "Feature name must contain two numeric digits";
          goto LABEL_15;
        }
        if ( a2[1193] == 1 )
        {
          v10 = unknown_libname_126(Str);
          v11 = v37;
          v12 = v10 + a2[1192] - 1;
          if ( v12 > sub_10063D18(v37) )
          {
            v34 = 1 - a2[1192] + sub_10063D18(v11);
            v13 = sub_10027874(a1);
            sub_1003063B(v13, (int)&off_10405B08, 71, 2, "Error", v34);
            return 71;
          }
        }
        goto LABEL_35;
      }
      if ( (int)a2[1189] >= 2 )
      {
        if ( sub_1008BA07(Str1) == 0 )
        {
LABEL_39:
          v15 = sub_10027874(a1);
          sub_1003063B(v15, (int)&off_10405B08, 16, 2, "Feature Name", Str1);
          return 16;
        }
        sub_10064BCD(Str, v39);
        if ( *a2 != 0 )
        {
          if ( *a2 == 1 )
          {
            v20 = sub_100602C5(a2[1189]);
            v21 = sub_10064946(v20);
            if ( (int)strlen(v39) > v21 )
            {
              v18 = sub_100602C5(a2[1189]);
              goto LABEL_43;
            }
          }
        }
        else
        {
          v16 = sub_1005FDE3(a2[1189]);
          v17 = sub_10064946(v16);
          if ( (int)strlen(v39) > v17 )
          {
            v18 = sub_1005FDE3(a2[1189]);
LABEL_43:
            v19 = (int)((float)sub_10064946(v18) * 0.77436);
LABEL_44:
            v33 = v19;
            v31 = Str;
LABEL_45:
            v29 = "Feature Name";
            goto LABEL_29;
          }
        }
LABEL_35:
        sub_100029F6(a2 + 37, Str1, 513);
        return 0;
      }
      sub_10002B8C(Str1);
      if ( sub_1008CFC8(Str1) != 0 )
        goto LABEL_39;
      if ( strlen(Str1) <= 0x200 )
      {
        v35 = a2[1189];
        if ( *a2 == 0 )
        {
          v22 = sub_1005FDE3(v35);
          v23 = sub_10064946(v22);
          if ( (int)strlen(Str1) > v23 )
          {
            v24 = sub_1005FDE3(a2[1189]);
            v19 = sub_10064946(v24);
            goto LABEL_44;
          }
          goto LABEL_35;
        }
        v25 = sub_100602C5(v35);
        v26 = sub_10064946(v25);
        if ( (int)strlen(Str1) <= v26 )
          goto LABEL_35;
        v27 = sub_100602C5(a2[1189]);
        v33 = sub_10064946(v27);
      }
      else
      {
        v33 = 512;
      }
      v31 = Str1;
      goto LABEL_45;
    }
  }
  v28 = sub_10027874(a1);
  sub_1003063B(v28, (int)&off_10405B08, 2, 2);
  return 2;
}
