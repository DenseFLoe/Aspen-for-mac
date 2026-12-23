BOOL sub_10223360()
{
  DWORD Errors; // [esp+0h] [ebp-14h] BYREF
  struct _COMSTAT Stat; // [esp+4h] [ebp-10h] BYREF

  SetCommState(hFile, &DCB);
  ClearCommError(hFile, &Errors, &Stat);
  CloseHandle(hFile);
  return ClearCommError(hFile, &Errors, &Stat);
}
