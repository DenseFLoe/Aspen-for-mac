_OWORD *__fastcall sub_1802AFEF0(_OWORD *a1, _OWORD *a2)
{
  _OWORD *result; // rax
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_OWORD *)unknown_libname_612((__int64)a1);
  *a1 = *(_OWORD *)unknown_libname_612((__int64)a2);
  result = (_OWORD *)unknown_libname_612((__int64)&v3);
  *a2 = *result;
  return result;
}
