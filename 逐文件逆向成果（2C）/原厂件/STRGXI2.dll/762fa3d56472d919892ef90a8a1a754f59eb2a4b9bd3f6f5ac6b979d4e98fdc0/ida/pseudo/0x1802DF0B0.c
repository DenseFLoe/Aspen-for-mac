__int64 sub_1802DF0B0(__int64 a1, __int64 a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return sub_1802DF580(a1, a2, (__int64 *)va);
}
