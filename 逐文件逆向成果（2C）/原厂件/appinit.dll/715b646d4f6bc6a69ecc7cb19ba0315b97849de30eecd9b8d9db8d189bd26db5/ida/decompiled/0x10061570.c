int sub_10061570()
{
  int result; // eax
  struct _OSVERSIONINFOA VersionInformation; // [esp+0h] [ebp-98h] BYREF

  memset(&VersionInformation, 0, sizeof(VersionInformation));
  VersionInformation.dwOSVersionInfoSize = 148;
  result = GetVersionExA(&VersionInformation);
  if ( result != 0 )
  {
    if ( VersionInformation.dwPlatformId != 2 )
    {
LABEL_3:
      word_1051E590 = 2;
      return sub_10094CD0();
    }
    if ( VersionInformation.dwMajorVersion == 5 )
    {
      if ( VersionInformation.dwMinorVersion == 0 )
        goto LABEL_3;
      word_1051E590 = 1;
    }
    else
    {
      if ( VersionInformation.dwMajorVersion < 6 )
        goto LABEL_3;
      word_1051E590 = 1;
    }
    sub_10061260();
    sub_10061420();
    return sub_10094CD0();
  }
  return result;
}
