int __cdecl wremove(const wchar_t *FileName)
{
  DWORD LastError; // eax

  if ( DeleteFileW(FileName) )
    LastError = 0;
  else
    LastError = GetLastError();
  if ( LastError == 0 )
    return 0;
  dosmaperr(LastError);
  return -1;
}
