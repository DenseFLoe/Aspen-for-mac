// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180255190(__int64 a1)
{
  __int64 v1; // rax
  _QWORD v3[4]; // [rsp+28h] [rbp-20h] BYREF

  if ( unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1) != 0 )
  {
    sub_1802488C0((__int64)v3, a1);
    if ( (unsigned __int8)unknown_libname_174((__int64)v3) != 0 )
    {
      v1 = unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
      if ( (unsigned int)unknown_libname_271(v1) == -1 )
        sub_180257FD0(*(int *)(*(_QWORD *)a1 + 4LL) + a1, 4, 0);
    }
    sub_180249410(v3);
  }
  return a1;
}
