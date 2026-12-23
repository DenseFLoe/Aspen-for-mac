__int64 __fastcall vscprintf_helper(
        __int64 (__fastcall *a1)(_QWORD *, __int64, __int64, __int64),
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD v5[7]; // [rsp+20h] [rbp-38h] BYREF

  memset(v5, 0, 48);
  if ( a2 != 0 )
  {
    v5[2] = 0;
    v5[0] = 0;
    LODWORD(v5[1]) = 0x7FFFFFFF;
    LODWORD(v5[3]) = 66;
    return a1(v5, a2, a3, a4);
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 0xFFFFFFFFLL;
  }
}
