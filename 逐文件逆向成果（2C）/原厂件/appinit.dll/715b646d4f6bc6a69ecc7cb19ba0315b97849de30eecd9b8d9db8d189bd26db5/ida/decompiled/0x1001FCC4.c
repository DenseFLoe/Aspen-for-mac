int __cdecl sub_1001FCC4(char *Source, char *Destination, int a3, char *a4, BOOL *a5)
{
  char *v5; // ebx
  char *v6; // edi
  int result; // eax
  int v8; // esi
  wchar_t *v9; // eax
  BOOL v10; // eax
  int v11; // esi
  char v12[4504]; // [esp+8h] [ebp-2BB8h] BYREF
  char Str1[4504]; // [esp+11A0h] [ebp-1A20h] BYREF
  char Dest[1040]; // [esp+2338h] [ebp-888h] BYREF
  CHAR MultiByteStr[1040]; // [esp+2748h] [ebp-478h] BYREF
  char Str[80]; // [esp+2B58h] [ebp-68h] BYREF
  char Str2[116]; // [esp+2BA8h] [ebp-18h] BYREF
  int v18; // [esp+2C1Ch] [ebp+5Ch] BYREF
  char v19[4]; // [esp+2C20h] [ebp+60h] BYREF

  v5 = Source;
  v6 = Destination;
  if ( Source != nullptr )
  {
    if ( Destination == nullptr )
      return 9001;
  }
  else if ( a3 <= 0 )
  {
    return 9001;
  }
  if ( sub_1002159D(MultiByteStr, Dest) != 0 )
    return 0;
  v8 = 0;
  result = sub_10050E6B(1, 1, 0, 0, 1, &dword_104FE3DC, 0, 0, v19);
  if ( result == 0 )
  {
    if ( sub_1001F1A1(MultiByteStr, 0) == -1 )
    {
      v9 = sub_10019E86(MultiByteStr, "w");
      if ( v9 == nullptr )
      {
        v8 = 813;
LABEL_21:
        sub_10050EE6(v19);
        return v8;
      }
      fclose((FILE *)v9);
    }
    if ( sub_10051150(v19, MultiByteStr, 0) == 815 )
    {
      v8 = sub_10051340(v19, MultiByteStr, Dest);
      if ( v8 != 0 )
        goto LABEL_21;
      if ( sub_1001F1A1(MultiByteStr, 0) != -1 )
        sub_1000F827(MultiByteStr);
      v8 = sub_10051150(v19, MultiByteStr, 0);
      if ( v8 != 0 )
        goto LABEL_21;
    }
    v8 = sub_100521D0(&v18, v8, v8, v8, v8, v8, v8, v8);
    if ( v8 != 0 )
    {
      sub_10050F4C(v19, MultiByteStr, Dest, 0);
      goto LABEL_21;
    }
    v8 = sub_100525AC(v18, MultiByteStr, 1, (int)&Source, 3, 0);
    if ( v8 != 0 )
    {
      sub_10051DFD(&v18);
      sub_10050F4C(v19, MultiByteStr, Dest, 0);
      goto LABEL_21;
    }
    if ( v5 != nullptr )
    {
      if ( strlen(v6) == 0 )
        strcpy(v6, "0.0.0");
      if ( sub_1005248A(Source, v5, v6, Str2) != 0 )
      {
        strcpy(Str, v5);
        strcat(Str, "R");
        if ( sub_1005248A(Source, Str, v6, Str2) != 0 || sub_1005231D(Source, Str2, "IS_REMOTE", 4501, Str1) != 0 )
        {
          sub_10020CAB(v19, MultiByteStr, Dest, (int)&v18, (int)&Source, 0);
          return 9002;
        }
        if ( strcmp(Str1, "1") == 0 )
        {
          if ( sub_1005231D(Source, Str2, "COMMUTER_CODE", 4501, Str1) == 0 )
          {
            sub_1005231D(Source, Str2, "STATUS", 4501, v12);
            strcpy(a4, Str1);
            v10 = strcmp(v12, "1") == 0;
            v8 = 83;
LABEL_40:
            *a5 = v10;
            goto LABEL_41;
          }
LABEL_38:
          v8 = 9002;
          goto LABEL_41;
        }
      }
LABEL_37:
      if ( sub_1005231D(Source, Str2, "COMMUTER_CODE", 4501, Str1) == 0 )
      {
        sub_1005231D(Source, Str2, "STATUS", 4501, v12);
        strcpy(a4, Str1);
        v10 = strcmp(v12, "1") == 0;
        v8 = 0;
        goto LABEL_40;
      }
      goto LABEL_38;
    }
    if ( sub_10052920((int)Source, Str2) == 0 )
    {
      v11 = 2;
      if ( a3 < 2 )
        goto LABEL_37;
      while ( sub_10052847((int)Source, Str2) != 15 )
      {
        if ( ++v11 > a3 )
          goto LABEL_37;
      }
    }
    v8 = 9004;
LABEL_41:
    sub_10020CAB(v19, MultiByteStr, Dest, (int)&v18, (int)&Source, 0);
    return v8;
  }
  return result;
}
