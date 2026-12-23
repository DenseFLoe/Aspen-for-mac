__int64 __fastcall validdrive(unsigned int a1)
{
  unsigned int v2; // ebx
  WCHAR RootPathName; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+22h] [rbp-16h]
  __int16 v5; // [rsp+26h] [rbp-12h]

  if ( a1 <= 0x1A )
  {
    v2 = 0;
    if ( a1 != 0 )
    {
      v4 = 6029370;
      v5 = 0;
      RootPathName = a1 + 64;
      LOBYTE(v2) = GetDriveTypeW(&RootPathName) >= 2;
      return v2;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    *_doserrno() = 15;
    *errno() = 13;
    invalid_parameter_noinfo();
    return 0;
  }
}
