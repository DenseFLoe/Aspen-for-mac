char __fastcall std::vector<void *>::_Buy(std::vector<void *, class std::allocator<void *>> *this, unsigned __int64 a2)
{
  __int64 v3; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  if ( a2 == 0 )
    return 0;
  if ( sub_1802B1150(this) < a2 )
    sub_1802B0E30(this);
  v3 = sub_18024DAA0((__int64)this, (__int64)v4);
  *(_QWORD *)this = sub_1802B0E50(v3, a2);
  *((_QWORD *)this + 1) = *(_QWORD *)this;
  *((_QWORD *)this + 2) = *(_QWORD *)this + 8 * a2;
  return 1;
}
