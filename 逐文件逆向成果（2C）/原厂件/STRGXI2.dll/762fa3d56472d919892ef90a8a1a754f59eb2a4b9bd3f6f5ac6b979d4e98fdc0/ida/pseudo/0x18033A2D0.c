_BOOL8 sub_18033A2D0()
{
  int v0; // esp
  bool v2; // [rsp+30h] [rbp-68h]
  void *lpAddress; // [rsp+38h] [rbp-60h]
  HANDLE hProcess; // [rsp+40h] [rbp-58h]
  _DWORD Src[4]; // [rsp+58h] [rbp-40h] BYREF
  unsigned __int8 v6; // [rsp+6Dh] [rbp-2Bh]

  qmemcpy(Src, unk_1803F0EE0, 9);
  hProcess = GetCurrentProcess();
  *(_DWORD *)((char *)Src + 3) = v0 + 104;
  lpAddress = VirtualAllocEx(hProcess, nullptr, 6u, 0x3000u, 0x40u);
  if ( lpAddress == nullptr )
    GetLastError();
  if ( VirtualProtectEx(hProcess, lpAddress, 6u, 0x40u, nullptr) )
    GetLastError();
  memmove(lpAddress, Src, 8u);
  v2 = v6 > 0xD0u;
  VirtualFreeEx(hProcess, lpAddress, 0, 0x8000u);
  return v2;
}
