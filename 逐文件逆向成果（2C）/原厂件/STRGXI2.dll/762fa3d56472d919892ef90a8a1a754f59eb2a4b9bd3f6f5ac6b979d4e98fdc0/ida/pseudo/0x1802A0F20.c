__int64 __fastcall sub_1802A0F20(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, int a6, __int64 a7)
{
  unsigned int v8; // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+48h] [rbp-10h] BYREF

  v9 = 0;
  v8 = 0x80004005;
  if ( a4 == 3 && (int)sub_1802A1280(a1, &v9) >= 0 && v9 != 0 )
    return (*(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64, __int64, int, __int64))(*(_QWORD *)v9 + 24LL))(
             v9,
             a2,
             a3,
             3,
             a5,
             a6,
             a7);
  return v8;
}
