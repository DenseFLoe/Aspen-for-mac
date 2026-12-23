LPVOID __fastcall sub_1802E8070(HANDLE *a1, void *a2, SIZE_T a3)
{
  if ( a2 == nullptr )
    return (LPVOID)(*(__int64 (__fastcall **)(HANDLE *, SIZE_T))*a1)(a1, a3);
  if ( a3 != 0 )
    return HeapReAlloc(a1[1], 0, a2, a3);
  (*((void (__fastcall **)(HANDLE *, void *))*a1 + 1))(a1, a2);
  return nullptr;
}
