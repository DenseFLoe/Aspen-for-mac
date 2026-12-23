__time64_t __cdecl _mkgmtime64(struct tm *Tm)
{
  return common_mktime<__int64>(Tm, false);
}
