// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_180246890(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned __int8 v5; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v6[7]; // [rsp+21h] [rbp-17h] BYREF
  __int64 v7; // [rsp+28h] [rbp-10h]

  v7 = -2;
  v3 = sub_1802559A0(a2, v6);
  unknown_libname_144(a1, v3, a3);
  try
  {
    memset(&v5, 0, sizeof(v5));
    sub_1802442B0(a1, a2, v5);
  }
  catch ( ... )
  {
    sub_180250840(a1);
    throw;
  }
  return a1;
}
