__int64 __fastcall sub_180294330(__int64 a1, unsigned __int64 a2)
{
  char v3; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v4[7]; // [rsp+21h] [rbp-17h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  v5 = -2;
  unknown_libname_58((__int64)v4);
  sub_180294240(a1);
  if ( (unsigned __int8)sub_180294810(a1, a2) != 0 )
  {
    sub_180294960(a1, &v3);
    try
    {
      std::_Uninitialized_default_fill_n<void * *,unsigned __int64,std::_Wrap_alloc<std::allocator<void *>>>(
        *(void ***)a1,
        a2,
        (std::_Wrap_alloc<class std::allocator<void *>> *)&v3);
      *(_QWORD *)(a1 + 8) += a2;
    }
    catch ( ... )
    {
      sub_180294990(a1);
      throw;
    }
  }
  return a1;
}
