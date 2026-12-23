void __cdecl common_assert_to_stderr_direct(const wchar_t *a1, const wchar_t *a2, unsigned int a3)
{
  HANDLE StdHandle; // eax
  void *v4; // esi
  DWORD NumberOfCharsWritten; // [esp+Ch] [ebp-488h] BYREF
  wchar_t Buffer[576]; // [esp+10h] [ebp-484h] BYREF

  StdHandle = GetStdHandle(0xFFFFFFF4);
  v4 = StdHandle;
  if ( StdHandle != (HANDLE)-1
    && StdHandle != nullptr
    && GetFileType(StdHandle) == 2
    && swprintf(Buffer, 0x240u, L"Assertion failed: %Ts, file %Ts, line %d\n", a1, a2, a3) >= 0 )
  {
    NumberOfCharsWritten = 0;
    if ( WriteConsoleW(v4, Buffer, wcslen(Buffer), &NumberOfCharsWritten, nullptr) )
      abort();
  }
}
