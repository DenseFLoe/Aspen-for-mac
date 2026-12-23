std::vector<void *, class std::allocator<void *>> *__fastcall std::vector<void *>::vector<void *>(
        std::vector<void *, class std::allocator<void *>> *this,
        const std::vector<void *, class std::allocator<void *>> *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 *v4; // rax
  char v6; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v7[7]; // [rsp+21h] [rbp-37h] BYREF
  __int64 *v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+38h] [rbp-20h]
  _BYTE v11[8]; // [rsp+40h] [rbp-18h] BYREF
  _BYTE v12[16]; // [rsp+48h] [rbp-10h] BYREF

  v10 = -2;
  v2 = sub_18024DB00(a2, &v6);
  sub_180257D40(v2, v7);
  sub_180246D90((__int64)this);
  v3 = sub_180258080(a2);
  if ( (unsigned __int8)sub_18024C330(this, v3) != 0 )
  {
    try
    {
      v8 = (__int64 *)sub_1802533C0(a2, v11);
      v4 = (__int64 *)sub_180251600(a2, v12);
      v9 = std::vector<void *>::_Ucopy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>>(
             (__int64)this,
             *v4,
             *v8,
             *(_QWORD *)this);
      *((_QWORD *)this + 1) = v9;
    }
    catch ( ... )
    {
      sub_180250C60(this);
      throw;
    }
  }
  return this;
}
