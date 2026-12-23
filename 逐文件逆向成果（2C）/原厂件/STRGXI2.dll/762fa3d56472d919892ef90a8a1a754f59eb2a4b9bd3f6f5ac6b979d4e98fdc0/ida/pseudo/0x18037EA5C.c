FARPROC uninitMTAoncurrentthread()
{
  HMODULE Library; // rax
  FARPROC result; // rax
  __int64 (*v2)(void); // rax

  if ( dword_18054FBBC == 0 )
  {
    Library = LoadLibraryExW(L"combase.dll", nullptr, 0x800u);
    result = GetProcAddress(Library, "RoUninitialize");
    if ( result == nullptr )
      return result;
    qword_18054FBC0 = EncodePointer(result);
    dword_18054FBBC = 1;
  }
  v2 = (__int64 (*)(void))DecodePointer(qword_18054FBC0);
  return (FARPROC)v2();
}
