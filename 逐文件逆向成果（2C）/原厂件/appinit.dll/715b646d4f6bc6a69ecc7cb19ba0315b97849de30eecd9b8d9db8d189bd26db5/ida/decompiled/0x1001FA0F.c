int __cdecl sub_1001FA0F(char *Source, char *a2)
{
  int result; // eax
  wchar_t *v3; // eax
  int v4; // esi
  int v5; // eax
  char Str[7504]; // [esp+0h] [ebp-3768h] BYREF
  char Str1[4504]; // [esp+1D50h] [ebp-1A18h] BYREF
  char Dest[1040]; // [esp+2EE8h] [ebp-880h] BYREF
  CHAR MultiByteStr[1040]; // [esp+32F8h] [ebp-470h] BYREF
  char Str2[116]; // [esp+3708h] [ebp-60h] BYREF
  char Destination[80]; // [esp+377Ch] [ebp+14h] BYREF
  int v12; // [esp+37CCh] [ebp+64h] BYREF
  char *v13; // [esp+37D0h] [ebp+68h] BYREF
  char v14[4]; // [esp+37D4h] [ebp+6Ch] BYREF

  if ( sub_1002159D(MultiByteStr, Dest) != 0 )
    return 0;
  result = sub_10050E6B(1, 1, 0, 0, 1, &dword_104FE3DC, 0, 0, v14);
  if ( result == 0 )
  {
    if ( sub_1001F1A1(MultiByteStr, 0) == -1 )
    {
      v3 = sub_10019E86(MultiByteStr, "w");
      if ( v3 == nullptr )
      {
        v4 = 813;
        goto LABEL_17;
      }
      fclose((FILE *)v3);
    }
    if ( sub_10051150(v14, MultiByteStr, 0) != 815 )
      goto LABEL_13;
    v4 = sub_10051340(v14, MultiByteStr, Dest);
    if ( v4 == 0 )
    {
      if ( sub_1001F1A1(MultiByteStr, 0) != -1 )
        sub_1000F827(MultiByteStr);
      v4 = sub_10051150(v14, MultiByteStr, 0);
      if ( v4 == 0 )
      {
LABEL_13:
        v4 = sub_100521D0(&v12, 0, 0, 0, 0, 0, 0, 0);
        if ( v4 != 0 )
        {
          sub_10050F4C(v14, MultiByteStr, Dest, 0);
        }
        else
        {
          v4 = sub_100525AC(v12, MultiByteStr, 1, (int)&v13, 3, 0);
          if ( v4 == 0 )
          {
            if ( sub_1005248A(v13, Source, a2, Str2) != 0
              && (strcpy(Destination, Source), strcat(Destination, "R"), sub_1005248A(v13, Destination, a2, Str2) != 0)
              || sub_1005231D(v13, Str2, "COMMUTER_CODE", 7501, Str) != 0
              || (Str1[0] = 0, sub_1005231D(v13, Str2, "STATUS", 7501, Str1), strcmp(Str1, "0") == 0) )
            {
              sub_10020CAB(v14, MultiByteStr, Dest, (int)&v12, (int)&v13, 0);
              return 0;
            }
            v5 = sub_1002975E(Str);
            v4 = v5;
            if ( v5 == 215 )
            {
              v4 = 0;
            }
            else if ( v5 == 0 )
            {
              v4 = 9003;
            }
            sub_10020CAB(v14, MultiByteStr, Dest, (int)&v12, (int)&v13, 0);
            return v4;
          }
          sub_10051DFD(&v12);
          sub_10050F4C(v14, MultiByteStr, Dest, 0);
        }
      }
    }
LABEL_17:
    sub_10050EE6(v14);
    return v4;
  }
  return result;
}
