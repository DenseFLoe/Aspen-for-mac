SLD_STATUS __cdecl __crt_strtox::convert_hexadecimal_string_to_floating_type<double>(
        __crt_strtox *this,
        const struct __crt_strtox::floating_point_string *a2)
{
  int v3; // [esp+0h] [ebp-8h] BYREF
  char v4; // [esp+4h] [ebp-4h]

  v4 = 1;
  return __crt_strtox::convert_hexadecimal_string_to_floating_type_common(
           this,
           (const struct __crt_strtox::floating_point_string *)&v3,
           a2);
}
