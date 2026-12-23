void __fastcall std::vector<void *>::_Reserve(
        std::vector<void *, class std::allocator<void *>> *this,
        unsigned __int64 a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rax
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( unknown_libname_800(this) < a2 )
  {
    v4 = sub_1802D5FD0(this);
    if ( v4 - unknown_libname_805(this) < a2 )
      sub_1802D5160(this);
    v2 = unknown_libname_805(this);
    v3 = sub_1802D48A0(this, a2 + v2);
    std::vector<void *>::_Reallocate(this, v3);
  }
}
