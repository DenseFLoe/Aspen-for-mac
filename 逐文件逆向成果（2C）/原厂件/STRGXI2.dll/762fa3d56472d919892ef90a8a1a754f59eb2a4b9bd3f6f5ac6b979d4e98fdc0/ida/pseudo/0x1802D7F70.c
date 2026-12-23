__int64 __fastcall sub_1802D7F70(__int64 *a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rax
  __int64 result; // rax
  __int64 v5; // rax
  char v6; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[7]; // [rsp+21h] [rbp-27h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  v2 = unknown_libname_812(a2);
  if ( sub_1802D79D0((unsigned __int64 *)a1, v2) )
  {
    v8 = (unknown_libname_812(a2) - *a1) >> 3;
    if ( a1[1] == a1[2] )
      std::vector<void *>::_Reserve((std::vector<void *, class std::allocator<void *>> *)a1, 1u);
    unknown_libname_819();
    v9 = *a1 + 8 * v8;
    v3 = sub_1802D78F0((__int64)a1, (__int64)&v6);
    sub_1802D74F0(v3, a1[1], v9);
    result = a1[1] + 8;
    a1[1] = result;
  }
  else
  {
    if ( a1[1] == a1[2] )
      std::vector<void *>::_Reserve((std::vector<void *, class std::allocator<void *>> *)a1, 1u);
    unknown_libname_819();
    v5 = sub_1802D78F0((__int64)a1, (__int64)v7);
    sub_1802D75F0(v5, a1[1], a2);
    result = a1[1] + 8;
    a1[1] = result;
  }
  return result;
}
