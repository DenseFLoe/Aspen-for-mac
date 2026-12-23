unsigned int __cdecl __crt_stdio_input::to_floating_point_length(__crt_stdio_input *this)
{
  if ( this == nullptr )
    return 4;
  if ( this != (__crt_stdio_input *)3 && this != (__crt_stdio_input *)8 )
    return 0;
  return 8;
}
