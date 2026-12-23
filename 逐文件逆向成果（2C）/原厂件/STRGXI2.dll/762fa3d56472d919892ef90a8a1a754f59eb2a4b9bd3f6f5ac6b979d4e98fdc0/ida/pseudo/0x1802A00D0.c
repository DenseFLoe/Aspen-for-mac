void __fastcall std::vector<void *>::_Reallocate(std::vector<void *, class std::allocator<void *>> *this, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  char v5; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v6[7]; // [rsp+21h] [rbp-37h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h]

  v10 = -2;
  v2 = sub_18025BFB0((__int64)this, (__int64)&v5);
  v7 = sub_1802A02E0(v2, a2);
  try
  {
    sub_18029F970((__int64)this, *(_QWORD *)this, *((_QWORD *)this + 1), v7);
  }
  catch ( ... )
  {
    v4 = sub_18025BFB0((__int64)this, (__int64)v6);
    sub_18025C120(v4, v7, a2);
    throw;
  }
  v9 = sub_1802A0600(this);
  if ( *(_QWORD *)this != 0 )
  {
    sub_18025BF70((__int64)this, *(_QWORD *)this, *((_QWORD *)this + 1));
    v8 = (*((_QWORD *)this + 2) - *(_QWORD *)this) / 216LL;
    v3 = sub_18025BFB0((__int64)this, (__int64)&v6[1]);
    sub_18025C120(v3, *(_QWORD *)this, v8);
  }
  sub_180236550();
  *((_QWORD *)this + 2) = 216 * a2 + v7;
  *((_QWORD *)this + 1) = 216 * v9 + v7;
  *(_QWORD *)this = v7;
}
