errno_t __cdecl strncat_s(char *Destination, rsize_t SizeInBytes, const char *Source, rsize_t MaxCount)
{
  return common_tcsncat_s<char>(Destination, SizeInBytes, Source, MaxCount);
}
