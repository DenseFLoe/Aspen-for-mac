__int64 __fastcall sub_1802BA520(__int64 a1)
{
  __int64 v1; // rax
  void *v2; // rsp
  unsigned __int8 v4; // [rsp+20h] [rbp+0h] BYREF
  _QWORD v5[4]; // [rsp+30h] [rbp+10h] BYREF

  v4 = 1;
  v5[0] = 0;
  if ( sub_1802B19B0(v5, a1, 0x4000u) >= 0 )
  {
    v1 = v5[0] + 15LL;
    if ( (unsigned __int64)(v5[0] + 15LL) < v5[0] )
      v1 = 0xFFFFFFFFFFFFFF0LL;
    v2 = alloca(v1 & 0xFFFFFFFFFFFFFFF0uLL);
    v5[2] = &v4;
  }
  else
  {
    return 0;
  }
  return v4;
}
