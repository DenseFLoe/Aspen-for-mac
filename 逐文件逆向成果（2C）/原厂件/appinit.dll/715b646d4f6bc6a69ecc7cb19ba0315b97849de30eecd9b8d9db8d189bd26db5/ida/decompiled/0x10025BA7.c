int sub_10025BA7()
{
  size_t v1; // eax
  int v2; // esi
  wchar_t *v3; // eax
  int v4; // [esp-8h] [ebp-CC4h]
  char Str1[4]; // [esp+8h] [ebp-CB4h] BYREF
  char *Source; // [esp+Ch] [ebp-CB0h] BYREF
  int v7; // [esp+10h] [ebp-CACh] BYREF
  int v8; // [esp+14h] [ebp-CA8h] BYREF
  char v9[116]; // [esp+18h] [ebp-CA4h] BYREF
  char Str[1040]; // [esp+8Ch] [ebp-C30h] BYREF
  char v11[1040]; // [esp+49Ch] [ebp-820h] BYREF
  char Destination[1040]; // [esp+8ACh] [ebp-410h] BYREF

  v8 = 1040;
  memset(Str, 0, sizeof(Str));
  memset(v11, 0, sizeof(v11));
  memset(Destination, 0, sizeof(Destination));
  sub_100567B4();
  if ( sub_10025235(Str, 1040) != 0 || sub_100267A0() != 0 )
    return 18;
  v1 = strlen(Str);
  strncpy(Destination, Str, v1 - 3);
  strcat(Destination, "tgz");
  if ( sub_10050E6B(1, 1, 0, 0, 1, &lpMultiByteStr, 0, 0, Str1) != 0 )
    goto LABEL_12;
  if ( sub_10051150(Str1, Str, 0) == 815 )
  {
    if ( sub_1001AA9C(v11, &v8, 1) != 0 )
      return 18;
    if ( sub_10051340(Str1, Str, v11) != 0 )
    {
LABEL_8:
      sub_10050EE6(Str1);
      v4 = 5;
LABEL_9:
      v2 = v4;
LABEL_22:
      sub_1002677B();
      return v2;
    }
    if ( sub_10051150(Str1, Str, 0) != 0 )
      goto LABEL_11;
  }
  if ( sub_1001F1A1(Str, 0) == -1 )
  {
    if ( sub_1001AA9C(v11, &v8, 1) != 0 )
      return 18;
    if ( sub_10051340(Str1, Str, v11) != 0 )
    {
      v3 = sub_10019E86(Str, "w");
      if ( v3 == nullptr )
        goto LABEL_8;
      fclose((FILE *)v3);
    }
    if ( sub_100521D0(&v7, 0, 0, 0, 0, 0, 0, 0) != 0 )
    {
LABEL_11:
      sub_10050EE6(Str1);
LABEL_12:
      v4 = 3;
      goto LABEL_9;
    }
    v2 = 3;
    if ( sub_100525AC(v7, Str, 1, (int)&Source, 3, 0) != 0 )
    {
      sub_10050EE6(Str1);
      sub_10051DFD(&v7);
      goto LABEL_22;
    }
    if ( sub_1005248A(Source, "DummyGrace", "1.0", v9) != 0 )
      sub_10051E27(Source, "DummyGrace", "1.0", v9);
    sub_1005209D(&Source, 3, 0);
    sub_10051DFD(&v7);
    sub_10050F4C(Str1, Str, v11, 0);
    sub_10015599(Str);
    sub_10015599(Destination);
    sub_10015599(lpMultiByteStr);
    sub_10015599(dword_1050035C);
    sub_10050EE6(Str1);
    sub_1002677B();
  }
  else
  {
    sub_10050F4C(Str1, Str, v11, 0);
    sub_10050EE6(Str1);
    sub_1002677B();
  }
  return 0;
}
