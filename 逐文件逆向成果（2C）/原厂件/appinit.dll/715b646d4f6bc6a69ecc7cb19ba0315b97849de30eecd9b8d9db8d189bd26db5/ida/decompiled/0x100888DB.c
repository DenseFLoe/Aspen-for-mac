int __cdecl sub_100888DB(int a1, char *Str1, int a3, int a4)
{
  int v5; // esi
  char **v6; // eax
  wchar_t *v7; // eax
  int v8; // esi
  char **v9; // eax
  char Str2[1040]; // [esp+4h] [ebp-434h] BYREF
  struct _stat32 Stat; // [esp+414h] [ebp-24h] BYREF

  if ( Str1 == nullptr )
    return -2;
  sub_10088D36(a1, Str1, Str2, 1040);
  if ( sub_1001A4F7(Str2, &Stat) != 0 )
  {
    v5 = *_errno();
    v6 = __sys_errlist();
    sub_1003063B(a1, (int)off_10406050, 118, 2, Str2, v6[v5]);
    return 118;
  }
  else if ( (Stat.st_mode & 0xF000) == 0x8000 )
  {
    if ( a3 != 1 || (Stat.st_mode & 0x40) != 0 )
    {
      v7 = sub_10019E86(Str1, "r");
      if ( v7 == nullptr )
      {
        v8 = *_errno();
        v9 = __sys_errlist();
        sub_1003063B(a1, (int)off_10406050, 105, 2, Str1, v9[v8]);
        return 105;
      }
      fclose((FILE *)v7);
      if ( a4 == 1 && strcmp(Str1, Str2) != 0 )
      {
        sub_1003063B(a1, (int)off_10406050, 135, 0, Str1, Str2);
        if ( sub_10088B75(Str2) != 0 )
          return -2;
        if ( strlen(Str2) >= 0x410 )
          return -3;
        sub_100029F6(Str1, Str2, 1040);
      }
      return 0;
    }
    sub_1003063B(a1, (int)off_10406050, 127, 2, Str2);
    return 127;
  }
  else
  {
    sub_1003063B(a1, (int)off_10406050, 126, 2, Str2);
    return 126;
  }
}
