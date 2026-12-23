__int64 __fastcall sub_1802A1080(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, int a7)
{
  unsigned int v8; // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+48h] [rbp-10h] BYREF

  v9 = 0;
  v8 = 0x80004005;
  if ( a5 == 3 && (int)sub_1802A1280(a1, &v9) >= 0 && v9 != 0 )
    return (*(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64, int, __int64, int))(*(_QWORD *)v9 + 40LL))(
             v9,
             a2,
             a3,
             a4,
             3,
             a6,
             a7);
  return v8;
}
