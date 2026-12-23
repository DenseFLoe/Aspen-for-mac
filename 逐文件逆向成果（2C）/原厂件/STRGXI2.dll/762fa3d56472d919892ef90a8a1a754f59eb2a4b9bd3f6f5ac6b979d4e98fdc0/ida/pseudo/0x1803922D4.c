int __cdecl chdrive(int Drive)
{
  int v2; // ebx
  DWORD LastError; // eax
  WCHAR PathName; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+22h] [rbp-16h]

  if ( (unsigned int)(Drive - 1) <= 0x19 )
  {
    v5 = 58;
    v2 = 0;
    PathName = Drive + 64;
    if ( !SetCurrentDirectoryW(&PathName) )
    {
      LastError = GetLastError();
      dosmaperr(LastError);
      return -1;
    }
    return v2;
  }
  else
  {
    *_doserrno() = 15;
    *errno() = 13;
    invalid_parameter_noinfo();
    return -1;
  }
}
