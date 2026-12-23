void __cdecl __crt_strtox::assemble_floating_point_infinity(__crt_strtox *this, __crt_strtox::floating_point_value *a2)
{
  double *v2; // ecx

  if ( *((_BYTE *)a2 + 4) != 0 )
  {
    v2 = __crt_strtox::floating_point_value::as_double(a2);
    *(_DWORD *)v2 = 0;
    *((_DWORD *)v2 + 1) = ((unsigned __int8)this << 31) | 0x7FF00000;
  }
  else
  {
    *(_DWORD *)__crt_strtox::floating_point_value::as_float(a2) = ((unsigned __int8)this << 31) | 0x7F800000;
  }
}
