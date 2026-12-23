__int64 __fastcall sub_18024FA60(__int64 a1)
{
  __int64 result; // rax
  bool v2; // [rsp+20h] [rbp-28h]
  __int64 v3; // [rsp+30h] [rbp-18h]

  try
  {
    v2 = std::ios_base::good((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1));
    result = v2;
    if ( v2 )
    {
      result = unknown_libname_258(*(int *)(*(_QWORD *)a1 + 4LL) + a1) & 2;
      if ( (_DWORD)result != 0 )
      {
        v3 = unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
        result = unknown_libname_271(v3);
        if ( (_DWORD)result == -1 )
          result = sub_180257FD0(*(int *)(*(_QWORD *)a1 + 4LL) + a1, 4, 0);
      }
    }
  }
  catch ( ... )
  {
  }
  return result;
}
