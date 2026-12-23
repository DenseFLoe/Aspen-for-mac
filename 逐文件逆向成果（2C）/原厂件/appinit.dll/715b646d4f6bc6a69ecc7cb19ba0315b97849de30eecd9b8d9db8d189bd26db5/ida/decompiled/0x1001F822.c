int __cdecl sub_1001F822(char *Str, char *a2)
{
  int result; // eax
  wchar_t *v3; // eax
  int v4; // esi
  char Dest[1040]; // [esp+0h] [ebp-8A0h] BYREF
  CHAR MultiByteStr[1040]; // [esp+410h] [ebp-490h] BYREF
  char Destination[116]; // [esp+820h] [ebp-80h] BYREF
  char *Source; // [esp+894h] [ebp-Ch] BYREF
  int v9; // [esp+898h] [ebp-8h] BYREF
  char Str1[4]; // [esp+89Ch] [ebp-4h] BYREF

  if ( sub_1002159D(MultiByteStr, Dest) != 0 )
    return 0;
  result = sub_10050E6B(1, 1, 0, 0, 1, &dword_104FE3DC, 0, 0, Str1);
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
    if ( sub_10051150(Str1, MultiByteStr, 0) != 815 )
      goto LABEL_13;
    v4 = sub_10051340(Str1, MultiByteStr, Dest);
    if ( v4 == 0 )
    {
      if ( sub_1001F1A1(MultiByteStr, 0) != -1 )
        sub_1000F827(MultiByteStr);
      v4 = sub_10051150(Str1, MultiByteStr, 0);
      if ( v4 == 0 )
      {
LABEL_13:
        v4 = sub_100521D0(&v9, 0, 0, 0, 0, 0, 0, 0);
        if ( v4 != 0 )
        {
          sub_10050F4C(Str1, MultiByteStr, Dest, 0);
        }
        else
        {
          v4 = sub_100525AC(v9, MultiByteStr, 1, (int)&Source, 3, 0);
          if ( v4 == 0 )
          {
            if ( sub_1005248A(Source, Str, a2, Destination) != 0 )
            {
              v4 = 9002;
            }
            else
            {
              sub_10051B9D(Source, Destination, "STATUS", "1");
              v4 = 0;
            }
            sub_10020CAB(Str1, MultiByteStr, Dest, (int)&v9, (int)&Source, 0);
            return v4;
          }
          sub_10051DFD(&v9);
          sub_10050F4C(Str1, MultiByteStr, Dest, 0);
        }
      }
    }
LABEL_17:
    sub_10050EE6(Str1);
    return v4;
  }
  return result;
}
