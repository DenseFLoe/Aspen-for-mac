BOOL __fastcall sub_1803C2540(__int64 a1, __int64 a2)
{
  return VirtualFreeEx(*(HANDLE *)(a2 + 64), *(LPVOID *)(a2 + 56), 0, 0x8000u);
}
