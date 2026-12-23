errno_t __cdecl ctime64_s(char *Buffer, size_t SizeInBytes, const __time64_t *Time)
{
  errno_t result; // eax
  struct tm Tm; // [rsp+20h] [rbp-38h] BYREF

  if ( Buffer == nullptr || SizeInBytes == 0 || (*Buffer = 0, Time == nullptr) )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
  if ( *Time >= 0x793407000uLL )
  {
    *errno() = 22;
    return 22;
  }
  result = localtime64_s(&Tm, Time);
  if ( result == 0 )
    return asctime_s(Buffer, SizeInBytes, &Tm);
  return result;
}
