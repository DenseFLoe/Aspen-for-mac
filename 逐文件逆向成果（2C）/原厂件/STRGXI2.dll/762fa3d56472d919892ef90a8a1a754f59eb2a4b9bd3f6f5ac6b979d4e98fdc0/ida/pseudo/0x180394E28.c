wint_t __cdecl putwch_nolock(wchar_t Character)
{
  HANDLE v1; // rcx
  wint_t Buffer; // [rsp+40h] [rbp+8h] BYREF
  DWORD NumberOfCharsWritten; // [rsp+48h] [rbp+10h] BYREF

  Buffer = Character;
  v1 = hConsoleOutput;
  if ( hConsoleOutput == (HANDLE)-2LL )
  {
    _initconout();
    v1 = hConsoleOutput;
  }
  if ( v1 == (HANDLE)-1LL || !WriteConsoleW(v1, &Buffer, 1u, &NumberOfCharsWritten, nullptr) )
    return -1;
  else
    return Buffer;
}
