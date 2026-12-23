__int64 __fastcall sub_1802B59B0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v5; // [rsp+20h] [rbp-18h]

  v5 = 0x80004003;
  if ( a4 != nullptr )
  {
    *a4 = 0;
    if ( a2 == 0 || (unsigned int)sub_1802B64D0(a3) != 0 )
      return (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD *))(a1 + 64))(a2, a3, a4);
    else
      return (unsigned int)-2147221232;
  }
  return v5;
}
