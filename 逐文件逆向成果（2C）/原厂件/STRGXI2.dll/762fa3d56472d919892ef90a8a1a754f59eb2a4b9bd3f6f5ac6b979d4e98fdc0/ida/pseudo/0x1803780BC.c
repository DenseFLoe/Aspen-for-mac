char *__cdecl ctime64(const __time64_t *Time)
{
  struct tm Tm; // [rsp+20h] [rbp-38h] BYREF

  if ( Time == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return nullptr;
  }
  if ( *Time < 0 )
  {
    *errno() = 22;
    return nullptr;
  }
  if ( localtime64_s(&Tm, Time) != 0 )
    return nullptr;
  return asctime(&Tm);
}
