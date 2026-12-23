errno_t __cdecl asctime_s(char *Buffer, size_t SizeInBytes, const struct tm *Tm)
{
  return common_asctime_s<char>(Buffer, SizeInBytes, Tm);
}
