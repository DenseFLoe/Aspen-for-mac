__int64 __fastcall sub_18025F7F0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // [rsp+20h] [rbp-18h]

  v3 = 0;
  sub_1802F0DE0(a1);
  if ( unknown_libname_335(a1 + 40) != 0 )
  {
    v1 = unknown_libname_335(a1 + 40);
    v3 = (__int64)*std::vector<void *>::operator[](
                     (std::vector<void *, class std::allocator<void *>> *)(a1 + 40),
                     v1 - 1);
    sub_180260620(a1 + 40);
  }
  sub_1802F1950(a1);
  return v3;
}
