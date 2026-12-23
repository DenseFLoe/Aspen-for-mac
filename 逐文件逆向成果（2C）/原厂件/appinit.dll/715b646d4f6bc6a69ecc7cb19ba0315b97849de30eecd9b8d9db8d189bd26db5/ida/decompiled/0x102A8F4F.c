unsigned __int64 __thiscall __crt_strtox::floating_point_value::denormal_mantissa_mask(
        __crt_strtox::floating_point_value *this)
{
  if ( *((_BYTE *)this + 4) != 0 )
    return 0xFFFFFFFFFFFFFLL;
  else
    return 0x7FFFFF;
}
