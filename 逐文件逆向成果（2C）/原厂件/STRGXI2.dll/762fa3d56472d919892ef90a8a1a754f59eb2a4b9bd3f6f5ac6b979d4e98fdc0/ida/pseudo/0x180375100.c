__int64 __fastcall vscan_fn(
        __int64 (__fastcall *a1)(_QWORD *, __int64, __int64, __int64),
        const char *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  size_t v10; // rax
  _QWORD v11[7]; // [rsp+20h] [rbp-38h] BYREF

  memset(v11, 0, 48);
  if ( a2 != nullptr && a3 != 0 )
  {
    v10 = strlen(a2);
    if ( v10 > 0x7FFFFFFF )
      LODWORD(v10) = 0x7FFFFFFF;
    LODWORD(v11[3]) = 73;
    v11[2] = a2;
    v11[0] = a2;
    LODWORD(v11[1]) = v10;
    return a1(v11, a3, a4, a5);
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 0xFFFFFFFFLL;
  }
}
