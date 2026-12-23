double *__thiscall __crt_strtox::floating_point_value::as_double(__crt_strtox::floating_point_value *this)
{
  if ( *((_BYTE *)this + 4) == 0 )
    _invoke_watson(
      L"_is_double",
      L"__crt_strtox::floating_point_value::as_double",
      L"minkernel\\crts\\ucrt\\inc\\corecrt_internal_strtox.h",
      0x19Fu,
      0);
  return *(double **)this;
}
