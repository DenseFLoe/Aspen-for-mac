struct tm *__cdecl _gmtime64(const __time64_t *Time)
{
  struct tm *result; // eax

  result = (struct tm *)__getgmtimebuf();
  if ( result != nullptr )
    return common_gmtime_s<__int64>(result, Time) == 0 ? result : nullptr;
  return result;
}
