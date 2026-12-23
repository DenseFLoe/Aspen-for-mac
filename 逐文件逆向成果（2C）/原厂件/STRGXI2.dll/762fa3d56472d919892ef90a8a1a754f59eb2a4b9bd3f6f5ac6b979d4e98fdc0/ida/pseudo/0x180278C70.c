__int64 __fastcall sub_180278C70(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __time64_t v4; // [rsp+28h] [rbp-70h]
  __time64_t v5; // [rsp+38h] [rbp-60h]
  struct tm v6; // [rsp+40h] [rbp-58h] BYREF
  struct tm v7; // [rsp+68h] [rbp-30h] BYREF

  sub_1802774A0(a1, &v6, a2);
  sub_1802774A0(a1, &v7, a3);
  v4 = sub_180260850(&v6);
  v5 = sub_180260850(&v7);
  return (unsigned int)(__int64)sub_180260800(v4, v5);
}
