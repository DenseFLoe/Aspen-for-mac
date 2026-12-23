__int64 __fastcall sub_180252300(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        std::ios_base *a4,
        unsigned __int8 a5,
        unsigned int a6)
{
  __int16 v6; // ax
  const char *v7; // rax
  int v8; // eax
  _BYTE v10[16]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v11; // [rsp+50h] [rbp-68h] BYREF
  char Buffer[88]; // [rsp+60h] [rbp-58h] BYREF

  v6 = unknown_libname_258(a4);
  v7 = unknown_libname_198(a1, v10, byte_1803CEB3C, v6);
  v8 = sprintf_s(Buffer, 0x40u, v7, a6);
  v11 = *a3;
  sub_18024EB50(a1, a2, &v11, a4, a5, Buffer, v8);
  return a2;
}
