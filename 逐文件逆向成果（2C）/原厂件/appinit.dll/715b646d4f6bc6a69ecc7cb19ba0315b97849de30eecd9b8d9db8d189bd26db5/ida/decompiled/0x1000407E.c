int __cdecl sub_1000407E(char *Str1, char *Str2, int a3)
{
  wchar_t *v4; // edi
  wchar_t *v5; // ebp
  int v6; // [esp+10h] [ebp-418h] BYREF
  char Destination[1044]; // [esp+14h] [ebp-414h] BYREF

  v6 = 0;
  if ( Str1 != nullptr && Str2 != nullptr )
  {
    if ( strcmp(Str1, Str2) == 0 )
      return 0;
    v4 = sub_10002D94(Str2, "a+");
    if ( v4 == nullptr )
      return -1;
    v5 = sub_10002D94(Str1, "a");
    if ( v5 != nullptr )
    {
      if ( sub_10003E43(Str2, &v6) == 0 )
      {
        if ( a3 == 0 )
          sub_102B4D34(v5, "# Switched Trace-Log file to %s\n", Str2);
        fflush((FILE *)v5);
        fclose((FILE *)v5);
        memset(Destination, 0, 0x411u);
        strncpy(Destination, Str1, 0x410u);
        memset(Str1, 0, 0x401u);
        strncpy(Str1, Str2, 0x400u);
        if ( a3 == 0 )
          sub_102B4D34(v4, "# Switched Trace-Log file from %s\n", Destination);
        sub_10003F7B();
        fclose((FILE *)v4);
        return 0;
      }
      fclose((FILE *)v4);
      fclose((FILE *)v5);
    }
    else
    {
      fclose((FILE *)v4);
      sub_1000293D(2, off_103EC700, 265, (int)"Error, could not open %s as Trace-log-file.\n");
      sub_1000293D(4, off_103EC700, 267, 262);
    }
  }
  return -2;
}
