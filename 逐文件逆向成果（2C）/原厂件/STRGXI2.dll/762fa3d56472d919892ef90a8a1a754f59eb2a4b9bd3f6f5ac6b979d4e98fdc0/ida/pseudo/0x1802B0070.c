std::vector<void *, class std::allocator<void *>> *__fastcall std::vector<void *>::vector<void *>(
        std::vector<void *, class std::allocator<void *>> *this,
        const std::vector<void *, class std::allocator<void *>> *a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rax
  __int64 *v4; // rax
  char v6; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v7[7]; // [rsp+21h] [rbp-37h] BYREF
  __int64 *v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+38h] [rbp-20h]
  _BYTE v11[8]; // [rsp+40h] [rbp-18h] BYREF
  _BYTE v12[16]; // [rsp+48h] [rbp-10h] BYREF

  v10 = -2;
  v2 = sub_18024DAA0((__int64)a2, (__int64)&v6);
  sub_1802B11C0(v2, v7);
  sub_180246D30((__int64)this);
  v3 = unknown_libname_283(a2);
  if ( std::vector<void *>::_Buy(this, v3) )
  {
    try
    {
      v8 = (__int64 *)sub_1802B1080(a2, v11);
      v4 = (__int64 *)sub_1802B0F80(a2, v12);
      v9 = sub_1802AF510((__int64)this, *v4, *v8, *(_QWORD *)this);
      *((_QWORD *)this + 1) = v9;
    }
    catch ( ... )
    {
      std::vector<void *>::_Tidy(this);
      throw;
    }
  }
  return this;
}
