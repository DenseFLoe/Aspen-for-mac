char __cdecl __crt_strtox::is_overflow_condition<unsigned long>(__crt_strtox *this, unsigned int a2)
{
  if ( ((unsigned __int8)this & 4) != 0 )
    return 1;
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    if ( ((unsigned __int8)this & 2) != 0 )
    {
      if ( a2 > 0x80000000 )
        return 1;
    }
    else if ( a2 > 0x7FFFFFFF )
    {
      return 1;
    }
  }
  return 0;
}
