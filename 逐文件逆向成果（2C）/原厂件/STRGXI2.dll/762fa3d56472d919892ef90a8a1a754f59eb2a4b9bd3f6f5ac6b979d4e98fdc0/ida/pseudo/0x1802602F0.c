void __fastcall std::vector<void *>::_Reserve(
        std::vector<void *, class std::allocator<void *>> *this,
        unsigned __int64 a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rax
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( unknown_libname_333(this) < a2 )
  {
    v4 = sub_1802605F0(this);
    if ( v4 - unknown_libname_335(this) < a2 )
      sub_180260450(this);
    v2 = unknown_libname_335(this);
    v3 = sub_1802600C0(this, a2 + v2);
    std::vector<void *>::_Reallocate(this, v3);
  }
}
