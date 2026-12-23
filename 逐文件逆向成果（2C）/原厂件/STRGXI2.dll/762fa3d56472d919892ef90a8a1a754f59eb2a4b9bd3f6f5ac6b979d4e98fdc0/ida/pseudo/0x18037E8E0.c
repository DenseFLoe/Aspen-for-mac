FARPROC initMTAoncurrentthread()
{
  unsigned int v0; // ebx
  HMODULE Library; // rax
  FARPROC result; // rax
  unsigned int (__fastcall *v3)(__int64); // rax

  v0 = 0;
  if ( dword_18054FBB8 == 0 )
  {
    Library = LoadLibraryExW(L"combase.dll", nullptr, 0x800u);
    result = GetProcAddress(Library, "RoInitialize");
    if ( result == nullptr )
      return result;
    qword_18054FBB0 = EncodePointer(result);
    dword_18054FBB8 = 1;
  }
  v3 = (unsigned int (__fastcall *)(__int64))DecodePointer(qword_18054FBB0);
  LOBYTE(v0) = v3(1) == 0;
  return (FARPROC)v0;
}
