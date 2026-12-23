errno_t __cdecl _gmtime32_s(struct tm *Tm, const __time32_t *Time)
{
  return common_gmtime_s<long>(Tm, (int *)Time);
}
