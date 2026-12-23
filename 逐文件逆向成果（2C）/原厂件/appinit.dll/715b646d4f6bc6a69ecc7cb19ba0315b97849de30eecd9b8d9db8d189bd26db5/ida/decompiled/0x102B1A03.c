errno_t __cdecl _localtime64_s(struct tm *Tm, const __time64_t *Time)
{
  return common_localtime_s<__int64>(Tm, (__time64_t *)Time);
}
