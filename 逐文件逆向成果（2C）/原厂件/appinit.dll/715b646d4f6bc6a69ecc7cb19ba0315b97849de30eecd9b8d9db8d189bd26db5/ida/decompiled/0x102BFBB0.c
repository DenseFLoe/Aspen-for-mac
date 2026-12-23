errno_t __cdecl fp_format_nan_or_infinity(__acrt_fp_class a1, bool a2, char *Destination, rsize_t SizeInBytes, bool a5)
{
  rsize_t v5; // edx
  errno_t result; // eax
  char *v7; // ecx

  v5 = SizeInBytes;
  if ( SizeInBytes >= (unsigned int)a2 + 4 )
  {
    v7 = Destination;
    if ( a2 )
    {
      *Destination = 45;
      v7 = Destination + 1;
      Destination[1] = 0;
      if ( SizeInBytes != -1 )
        v5 = SizeInBytes - 1;
    }
    result = strcpy_s(
               v7,
               v5,
               (&(&`fp_format_nan_or_infinity'::`2'::strings)[2 * !a5])[(__PAIR64__(
                                                                           4 * a1 - 4 + 1,
                                                                           strlen((&(&`fp_format_nan_or_infinity'::`2'::strings)[4 * a1 - 4])[2 * !a5]))
                                                                       - v5) >> 32]);
    if ( result != 0 )
      _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  else
  {
    *Destination = 0;
    return 12;
  }
  return result;
}
