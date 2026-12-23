// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_1121(
        __int64 *a1,
        __int64 a2,
        __m128i *a3,
        __m128i *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __m128i v7; // xmm1
  __int64 v8; // r10
  __m128i v11; // [rsp+40h] [rbp-28h] BYREF
  __m128i v12; // [rsp+50h] [rbp-18h] BYREF

  v7 = *a3;
  v8 = *a1;
  v11 = *a4;
  v12 = v7;
  (*(void (__fastcall **)(__int64 *, __int64, __m128i *, __m128i *, __int64, __int64, __int64))(v8 + 48))(
    a1,
    a2,
    &v12,
    &v11,
    a5,
    a6,
    a7);
  return a2;
}
