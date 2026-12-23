__int64 __fastcall sub_1802AFAC0(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  if ( a1[1] == a1[2] )
    std::vector<void *>::_Reserve((std::vector<void *, class std::allocator<void *>> *)a1, 1u);
  unknown_libname_211();
  v5 = unknown_libname_140(a2);
  v2 = sub_18024DB00((__int64)a1, (__int64)v4);
  sub_180245CA0(v2, a1[1], v5);
  result = a1[1] + 32;
  a1[1] = result;
  return result;
}
