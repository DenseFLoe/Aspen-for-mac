__int64 __fastcall sub_1802D6F60(__int64 a1, DWORD a2)
{
  DWORD v2; // eax
  DWORD v4; // [rsp+20h] [rbp-18h]
  HANDLE *lpHandles; // [rsp+28h] [rbp-10h]

  lpHandles = std::vector<void *>::operator[]((std::vector<void *, class std::allocator<void *>> *)(a1 + 216), 0);
  v2 = unknown_libname_822(a1 + 216);
  v4 = WaitForMultipleObjects(v2, lpHandles, false, a2);
  if ( v4 == 258 )
    return 0xFFFFFFFFLL;
  else
    return v4;
}
