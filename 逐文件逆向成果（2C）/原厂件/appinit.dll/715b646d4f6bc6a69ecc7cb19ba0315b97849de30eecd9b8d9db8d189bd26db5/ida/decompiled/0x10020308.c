int __cdecl sub_10020308(char *Source, char *a2, char *a3, int a4, int a5, int a6)
{
  int result; // eax
  int v7; // eax
  int v8; // esi
  char Str1[4]; // [esp+4h] [ebp-8F0h] BYREF
  char *v10; // [esp+8h] [ebp-8ECh] BYREF
  int v11; // [esp+Ch] [ebp-8E8h] BYREF
  char Destination[80]; // [esp+10h] [ebp-8E4h] BYREF
  char Str2[116]; // [esp+60h] [ebp-894h] BYREF
  CHAR MultiByteStr[1040]; // [esp+D4h] [ebp-820h] BYREF
  char Dest[1040]; // [esp+4E4h] [ebp-410h] BYREF

  memset(Destination, 0, 0x4Eu);
  strncpy(Destination, Source, 0x4Du);
  if ( sub_1002159D(MultiByteStr, Dest) != 0 )
    return 0;
  result = sub_10050E6B(1, 1, 0, 0, 1, &dword_104FE3DC, 0, 0, Str1);
  if ( result == 0 )
  {
    v7 = sub_10051150(Str1, MultiByteStr, 0);
    if ( v7 != 815 && v7 != 813 )
      goto LABEL_11;
    v8 = sub_10051340(Str1, MultiByteStr, Dest);
    if ( v8 == 0 )
    {
      if ( sub_1001F1A1(MultiByteStr, 0) != -1 )
        sub_1000F827(MultiByteStr);
      v8 = sub_10051150(Str1, MultiByteStr, 0);
      if ( v8 == 0 )
      {
LABEL_11:
        if ( sub_1001F1A1(MultiByteStr, 0) == -1 )
        {
          sub_10050F4C(Str1, MultiByteStr, Dest, 0);
          v8 = 813;
        }
        else
        {
          v8 = sub_100521D0(&v11, 0, 0, 0, 0, 0, 0, 0);
          if ( v8 != 0 )
          {
            sub_10050F4C(Str1, MultiByteStr, Dest, 0);
          }
          else
          {
            v8 = sub_100525AC(v11, MultiByteStr, 1, (int)&v10, 3, 0);
            if ( v8 == 0 )
            {
              if ( a6 == 1 )
              {
                strcat(Destination, "R");
                sub_100149D8(2, off_10405860[0], 855, "R");
              }
              if ( sub_1005248A(v10, Destination, a2, Str2) != 0 )
              {
                v8 = 9002;
              }
              else
              {
                v8 = sub_1005231D(v10, Str2, "COMMUTER_CODE", a4, a3);
                if ( v8 == 0 )
                {
                  if ( a5 != 0 )
                    sub_10051B9D(v10, Str2, "STATUS", "2");
                  else
                    sub_10051B9D(v10, Str2, "STATUS", "0");
                  v8 = 0;
                }
              }
              sub_10020CAB(Str1, MultiByteStr, Dest, (int)&v11, (int)&v10, 0);
              return v8;
            }
            sub_10051DFD(&v11);
            sub_10050F4C(Str1, MultiByteStr, Dest, 0);
          }
        }
      }
    }
    sub_10050EE6(Str1);
    return v8;
  }
  return result;
}
