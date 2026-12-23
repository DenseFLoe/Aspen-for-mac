DWORD __cdecl common_lseek_do_seek_nolock(HANDLE hFile, int liDistanceToMove, DWORD liDistanceToMove_4)
{
  DWORD LastError; // eax
  DWORD result; // eax
  LARGE_INTEGER NewFilePointer; // [esp+4h] [ebp-10h] BYREF
  LARGE_INTEGER v6; // [esp+Ch] [ebp-8h] BYREF

  if ( SetFilePointerEx(hFile, 0, &NewFilePointer, 1u)
    && (v6.QuadPart = 0, SetFilePointerEx(hFile, (LARGE_INTEGER)liDistanceToMove, &v6, liDistanceToMove_4)) )
  {
    result = v6.LowPart;
    if ( v6.QuadPart <= 0x7FFFFFFF )
      return result;
    SetFilePointerEx(hFile, NewFilePointer, nullptr, 0);
    *_errno() = 22;
  }
  else
  {
    LastError = GetLastError();
    __acrt_errno_map_os_error(LastError);
  }
  return -1;
}
