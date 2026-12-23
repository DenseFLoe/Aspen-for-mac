void __fastcall std::vector<void *>::_Reallocate(
        std::vector<void *, class std::allocator<void *>> *this,
        unsigned __int64 a2)
{
  std::_Wrap_alloc<class std::allocator<void *>> *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  char v5; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v6[7]; // [rsp+21h] [rbp-37h] BYREF
  void **v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h]

  v10 = -2;
  v2 = (std::_Wrap_alloc<class std::allocator<void *>> *)sub_18024DAD0((__int64)this, (__int64)&v5);
  v7 = std::_Wrap_alloc<std::allocator<void *>>::allocate(v2, a2);
  try
  {
    sub_180244D10((__int64)this, *(_QWORD *)this, *((_QWORD *)this + 1), (__int64)v7);
  }
  catch ( ... )
  {
    v4 = sub_18024DAD0((__int64)this, (__int64)v6);
    sub_180251E70(v4, v7, a2);
    throw;
  }
  v9 = unknown_libname_284(this);
  if ( *(_QWORD *)this != 0 )
  {
    sub_18024CA40((__int64)this, *(_QWORD *)this, *((_QWORD *)this + 1));
    v8 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3;
    v3 = sub_18024DAD0((__int64)this, (__int64)&v6[1]);
    sub_180251E70(v3, *(_QWORD *)this, v8);
  }
  sub_180236550();
  *((_QWORD *)this + 2) = &v7[a2];
  *((_QWORD *)this + 1) = &v7[v9];
  *(_QWORD *)this = v7;
}
