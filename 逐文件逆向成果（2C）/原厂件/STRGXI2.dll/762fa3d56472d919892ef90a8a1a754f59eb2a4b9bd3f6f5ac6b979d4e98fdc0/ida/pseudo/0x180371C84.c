struct tm *__cdecl localtime64(const __time64_t *Time)
{
  struct tm *result; // rax
  struct tm *v3; // rbx

  result = (struct tm *)_getgmtimebuf();
  v3 = result;
  if ( result != nullptr )
  {
    if ( localtime64_s(result, Time) != 0 )
      return nullptr;
    return v3;
  }
  return result;
}
