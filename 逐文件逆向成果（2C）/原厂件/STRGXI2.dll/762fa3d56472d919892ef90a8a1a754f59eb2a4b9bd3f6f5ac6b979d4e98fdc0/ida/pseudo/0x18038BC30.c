int __cdecl wmkdir(const wchar_t *Path)
{
  DWORD LastError; // eax

  if ( CreateDirectoryW(Path, nullptr) )
    LastError = 0;
  else
    LastError = GetLastError();
  if ( LastError == 0 )
    return 0;
  dosmaperr(LastError);
  return -1;
}
