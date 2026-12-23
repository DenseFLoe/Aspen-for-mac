int __cdecl wrename(const wchar_t *OldFileName, const wchar_t *NewFileName)
{
  DWORD LastError; // eax

  if ( MoveFileExW(OldFileName, NewFileName, 2u) )
    LastError = 0;
  else
    LastError = GetLastError();
  if ( LastError == 0 )
    return 0;
  dosmaperr(LastError);
  return -1;
}
