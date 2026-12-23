SLD_STATUS __cdecl __crt_strtox::convert_hexadecimal_string_to_floating_type_common(
        __crt_strtox *this,
        const struct __crt_strtox::floating_point_string *a2)
{
  __crt_strtox *v2; // ecx
  __crt_strtox *v3; // esi
  unsigned int v4; // edx
  int v5; // ebx
  int v6; // ecx
  bool i; // al
  char v8; // al
  __crt_strtox *v10; // [esp+Ch] [ebp-8h]
  unsigned __int64 v12; // 0:edi.4,4:^28.4

  v2 = this;
  v12 = 0;
  v3 = (__crt_strtox *)((char *)this + 8);
  v4 = 0;
  v10 = (__crt_strtox *)((char *)this + *((_DWORD *)this + 1) + 8);
  v5 = *(_DWORD *)this + (*((_BYTE *)a2 + 4) == 0 ? 23 : 52);
  if ( (__crt_strtox *)((char *)this + 8) != v10 )
  {
    do
    {
      if ( v12 > __crt_strtox::floating_point_value::normal_mantissa_mask(a2) )
        break;
      v6 = (*(unsigned __int8 *)v3 + 16 * v12) >> 32;
      LODWORD(v12) = *(unsigned __int8 *)v3 + 16 * v12;
      v3 = (__crt_strtox *)((char *)v3 + 1);
      v5 -= 4;
      HIDWORD(v12) = v6;
    }
    while ( v3 != v10 );
    v2 = this;
    v4 = HIDWORD(v12);
  }
  for ( i = true; v3 != v10 && i; i = v8 == 0 )
  {
    v8 = *(_BYTE *)v3;
    v3 = (__crt_strtox *)((char *)v3 + 1);
  }
  return __crt_strtox::assemble_floating_point_value(
           (__crt_strtox *)v12,
           __PAIR64__(v5, v4),
           (__crt_strtox *)*((unsigned __int8 *)v2 + 776),
           i,
           a2);
}
