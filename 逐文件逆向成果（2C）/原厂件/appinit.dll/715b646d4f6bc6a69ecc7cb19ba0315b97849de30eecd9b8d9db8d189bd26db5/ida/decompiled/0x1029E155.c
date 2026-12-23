char __cdecl __crt_strtox::is_overflow_condition<unsigned __int64>(
        __crt_strtox *this,
        unsigned int a2,
        unsigned __int64 a3)
{
  if ( ((unsigned __int8)this & 4) != 0 )
    return 1;
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    if ( ((unsigned __int8)this & 2) != 0 )
    {
      if ( __PAIR64__(a3, a2) > 0x8000000000000000uLL )
        return 1;
    }
    else if ( (unsigned int)a3 > 0x7FFFFFFF )
    {
      return 1;
    }
  }
  return 0;
}
