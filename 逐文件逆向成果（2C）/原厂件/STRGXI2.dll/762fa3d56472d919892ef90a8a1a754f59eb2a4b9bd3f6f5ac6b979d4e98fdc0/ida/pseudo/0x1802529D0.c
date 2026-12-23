__int64 __fastcall sub_1802529D0(
        int a1,
        __int64 a2,
        __int128 *a3,
        std::ios_base *a4,
        unsigned __int8 a5,
        const void *a6)
{
  int v6; // eax
  __int128 v8; // [rsp+40h] [rbp-68h] BYREF
  char Buffer[88]; // [rsp+50h] [rbp-58h] BYREF

  v6 = sprintf_s(Buffer, 0x40u, "%p", a6);
  v8 = *a3;
  sub_18024EB50(a1, a2, &v8, a4, a5, Buffer, v6);
  return a2;
}
