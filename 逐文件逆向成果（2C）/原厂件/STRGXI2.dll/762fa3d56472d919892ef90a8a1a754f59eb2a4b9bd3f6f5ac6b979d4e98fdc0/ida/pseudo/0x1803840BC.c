__int64 _crtGetShowWindowMode()
{
  __int64 result; // rax
  struct _STARTUPINFOW StartupInfo; // [rsp+20h] [rbp-78h] BYREF

  GetStartupInfoW(&StartupInfo);
  result = 10;
  if ( (StartupInfo.dwFlags & 1) != 0 )
    return StartupInfo.wShowWindow;
  return result;
}
