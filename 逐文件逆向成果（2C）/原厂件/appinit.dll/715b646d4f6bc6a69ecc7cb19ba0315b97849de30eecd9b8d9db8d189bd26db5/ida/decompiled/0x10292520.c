int __stdcall sub_10292520(HANDLE hHandle)
{
  int (__stdcall *v1)(HANDLE); // eax

  v1 = (int (__stdcall *)(HANDLE))sub_10277370();
  if ( v1 == nullptr || v1(dword_104E6860) == 0 || WaitForSingleObject(hHandle, 0x7D0u) != 0 )
    return 0;
  CloseHandle(hHandle);
  CloseHandle(dword_104E6860);
  return 1;
}
