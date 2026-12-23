__time32_t __cdecl _mktime32(struct tm *Tm)
{
  return common_mktime<long>(Tm, true);
}
