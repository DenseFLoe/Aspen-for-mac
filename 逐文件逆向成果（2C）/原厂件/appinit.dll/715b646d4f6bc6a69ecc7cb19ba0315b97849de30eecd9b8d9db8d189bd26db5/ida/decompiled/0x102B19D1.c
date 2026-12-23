errno_t __cdecl _localtime32_s(struct tm *Tm, const __time32_t *Time)
{
  return common_localtime_s<long>(Tm, (__time32_t *)Time);
}
