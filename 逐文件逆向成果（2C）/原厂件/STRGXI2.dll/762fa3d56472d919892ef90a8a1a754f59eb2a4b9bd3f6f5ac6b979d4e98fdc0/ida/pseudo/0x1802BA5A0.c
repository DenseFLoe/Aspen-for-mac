__int64 __fastcall sub_1802BA5A0(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  unsigned int v5; // [rsp+20h] [rbp-18h]
  __int64 (__fastcall ***v6)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-10h]

  v5 = 0x80004002;
  v6 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a4 + a1);
  *a3 = 0;
  if ( v6 != nullptr )
    return (unsigned int)(**v6)(v6, a2, a3);
  return v5;
}
