void __fastcall std::vector<void *>::_Tidy(std::vector<void *, class std::allocator<void *>> *this)
{
  __int64 v1; // rax
  _BYTE v2[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v3; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)this != 0 )
  {
    sub_180236550();
    sub_1802D78B0((__int64)this, *(_QWORD *)this, *((_QWORD *)this + 1));
    v3 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3;
    v1 = sub_1802D78F0((__int64)this, (__int64)v2);
    sub_1802D7E90(v1, *(_QWORD *)this, v3);
    *(_QWORD *)this = 0;
    *((_QWORD *)this + 1) = 0;
    *((_QWORD *)this + 2) = 0;
  }
}
