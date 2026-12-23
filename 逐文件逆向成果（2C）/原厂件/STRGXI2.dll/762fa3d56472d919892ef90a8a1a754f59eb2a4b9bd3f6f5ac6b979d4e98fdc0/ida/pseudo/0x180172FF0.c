char *__fastcall sub_180172FF0(char *Buffer, signed int a2)
{
  DWORD LastError; // eax
  DWORD v5; // eax
  int v6; // eax
  CHAR *Buffera; // [rsp+50h] [rbp+8h] BYREF

  Buffera = nullptr;
  LastError = GetLastError();
  v5 = FormatMessageA(0x3100u, nullptr, LastError, 0, (LPSTR)&Buffera, 0, nullptr);
  if ( v5 != 0 && a2 >= (int)(v5 + 14) )
  {
    v6 = lstrlenA(Buffera);
    Buffera[v6 - 2] = 0;
    sprintf(Buffer, "%s", Buffera);
  }
  else
  {
    *Buffer = 0;
  }
  if ( Buffera != nullptr )
    LocalFree(Buffera);
  return Buffer;
}
