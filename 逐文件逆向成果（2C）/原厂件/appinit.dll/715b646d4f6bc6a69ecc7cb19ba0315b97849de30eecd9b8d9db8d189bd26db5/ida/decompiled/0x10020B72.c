int __cdecl sub_10020B72(char *Str, char *a2, CHAR *lpMultiByteStr, char *Source)
{
  int result; // eax
  int v5; // edi
  char Str1[4]; // [esp+4h] [ebp-Ch] BYREF
  int v7; // [esp+8h] [ebp-8h] BYREF
  int v8; // [esp+Ch] [ebp-4h] BYREF

  result = sub_10050E6B(1, 1, 0, 0, 1, &dword_104FE3DC, 0, 0, Str1);
  if ( result == 0 )
  {
    if ( sub_10051150(Str1, lpMultiByteStr, 0) == 815 )
    {
      v5 = sub_10051340(Str1, lpMultiByteStr, Source);
      if ( v5 != 0 )
        goto LABEL_11;
      if ( sub_1001F1A1(lpMultiByteStr, 0) != -1 )
        sub_1000F827(lpMultiByteStr);
      v5 = sub_10051150(Str1, lpMultiByteStr, 0);
      if ( v5 != 0 )
        goto LABEL_11;
    }
    v5 = sub_100521D0(&v7, 0, 0, 0, 0, 0, 0, 0);
    if ( v5 != 0 )
    {
      sub_10050F4C(Str1, lpMultiByteStr, Source, 0);
LABEL_11:
      sub_10050EE6(Str1);
      return v5;
    }
    v5 = sub_100525AC(v7, lpMultiByteStr, 1, (int)&v8, 3, 0);
    if ( v5 != 0 )
    {
      sub_10051DFD(&v7);
      sub_10050F4C(Str1, lpMultiByteStr, Source, 0);
      goto LABEL_11;
    }
    sub_10051A36(v8, Str, a2);
    sub_10020CAB(Str1, lpMultiByteStr, Source, (int)&v7, (int)&v8, 0);
    return 0;
  }
  return result;
}
