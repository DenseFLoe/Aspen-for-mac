int __cdecl sub_1002063E(char *Source, char *a2, char *a3, int a4, char *a5)
{
  int result; // eax
  int v6; // eax
  int v7; // eax
  int v8; // esi
  wchar_t *v9; // eax
  int v10; // eax
  char *v11; // [esp+4h] [ebp-37D8h] BYREF
  char v12[4]; // [esp+8h] [ebp-37D4h] BYREF
  int v13; // [esp+Ch] [ebp-37D0h] BYREF
  char Str2[116]; // [esp+10h] [ebp-37CCh] BYREF
  char Destination[80]; // [esp+84h] [ebp-3758h] BYREF
  CHAR MultiByteStr[1040]; // [esp+D4h] [ebp-3708h] BYREF
  char Dest[1040]; // [esp+4E4h] [ebp-32F8h] BYREF
  char Str1[4504]; // [esp+8F4h] [ebp-2EE8h] BYREF
  char Str[7504]; // [esp+1A8Ch] [ebp-1D50h] BYREF

  result = sub_1002159D(MultiByteStr, Dest);
  if ( result == 0 || result == 813 )
  {
    result = sub_10050E6B(1, 1, 0, 0, 1, &dword_104FE3DC, 0, 0, v12);
    if ( result == 0 )
    {
      v6 = sub_10051150(v12, MultiByteStr, 0);
      if ( v6 == 815 || v6 == 813 )
      {
        v7 = sub_10051340(v12, MultiByteStr, Dest);
        v8 = v7;
        if ( v7 != 0 )
        {
          if ( v7 != 813 )
            goto LABEL_20;
        }
        else
        {
          if ( sub_1001F1A1(MultiByteStr, 0) != -1 )
            sub_1000F827(MultiByteStr);
          v8 = sub_10051150(v12, MultiByteStr, 0);
          if ( v8 != 0 )
            goto LABEL_20;
        }
      }
      if ( sub_1001F1A1(MultiByteStr, 0) == -1 )
      {
        v9 = sub_10019E86(MultiByteStr, "w");
        if ( v9 == nullptr )
        {
          sub_10050F4C(v12, MultiByteStr, Dest, 0);
          v8 = 898;
          goto LABEL_20;
        }
        fclose((FILE *)v9);
        sub_1000F827(MultiByteStr);
      }
      v8 = sub_100521D0(&v13, 0, 0, 0, 0, 0, 0, 0);
      if ( v8 != 0 )
      {
        sub_10050F4C(v12, MultiByteStr, Dest, 0);
LABEL_20:
        sub_10050EE6(v12);
        return v8;
      }
      v8 = sub_100525AC(v13, MultiByteStr, 1, (int)&v11, 3, 0);
      if ( v8 != 0 )
      {
        sub_10051DFD(&v13);
        sub_10050F4C(v12, MultiByteStr, Dest, 0);
        goto LABEL_20;
      }
      if ( sub_1005248A(v11, Source, a2, Str2) == 0
        || (strcpy(Destination, Source), strcat(Destination, "R"), sub_1005248A(v11, Destination, a2, Str2) == 0) )
      {
        if ( sub_1005231D(v11, Str2, "COMMUTER_CODE", 7501, Str) == 0 )
        {
          Str1[0] = 0;
          sub_1005231D(v11, Str2, "STATUS", 7501, Str1);
          if ( strcmp(Str1, "0") != 0 && sub_1002975E(Str) != 215 )
          {
            sub_10020CAB(v12, MultiByteStr, Dest, (int)&v13, (int)&v11, 0);
            strncpy(a5, Str, 0x1D4Cu);
            return 9003;
          }
          sub_100527D6(v11, Str2);
        }
      }
      if ( a4 != 0 )
        strcat(Source, "R");
      v8 = sub_10051E27(v11, Source, a2, Str2);
      if ( v8 != 0 || (v8 = sub_10052A20(v11, Str2, "COMMUTER_CODE", a3)) != 0 )
      {
        sub_10020CAB(v12, MultiByteStr, Dest, (int)&v13, (int)&v11, 0);
        return v8;
      }
      v8 = sub_10052A20(v11, Str2, "STATUS", "1");
      if ( v8 != 0
        || (a4 == 0
          ? (v10 = sub_10052A20(v11, Str2, "IS_REMOTE", "0"))
          : (v10 = sub_10052A20(v11, Str2, "IS_REMOTE", "1")),
            v8 = v10,
            v10 != 0) )
      {
        sub_100527D6(v11, Str2);
        sub_10020CAB(v12, MultiByteStr, Dest, (int)&v13, (int)&v11, 0);
        return v8;
      }
      sub_10020CAB(v12, MultiByteStr, Dest, (int)&v13, (int)&v11, 1);
      return 0;
    }
  }
  return result;
}
