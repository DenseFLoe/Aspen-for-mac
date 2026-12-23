SLD_STATUS __cdecl __crt_strtox::parse_floating_point_write_result<float>(
        __crt_strtox *this,
        __crt_strtox *a2,
        const struct __crt_strtox::floating_point_string *a3)
{
  SLD_STATUS result; // eax
  int v4; // ecx
  const struct __crt_strtox::floating_point_string *v5; // ecx
  unsigned int v6; // edx
  SLD_STATUS v7; // [esp-4h] [ebp-8h]

  switch ( (unsigned int)this )
  {
    case 0u:
      return __crt_strtox::convert_decimal_string_to_floating_type<float>(a2, a3);
    case 1u:
      return __crt_strtox::convert_hexadecimal_string_to_floating_type<float>(a2, a3);
    case 2u:
      v4 = *((_BYTE *)a2 + 776) != 0 ? 0x80000000 : 0;
      goto LABEL_6;
    case 3u:
      v5 = a3;
      v6 = *(_DWORD *)a3 & 0x7F800000 | (*((_BYTE *)a2 + 776) == 0 ? 2139095040 : -8388608) & 0xFF800000;
      goto LABEL_9;
    case 4u:
      v4 = *((_BYTE *)a2 + 776) == 0 ? 0x7FFFFFFF : -1;
LABEL_6:
      *(_DWORD *)a3 = v4;
      return 0;
    case 5u:
      v5 = a3;
      v6 = *(_DWORD *)a3 & 0x7F800000 | (*((_BYTE *)a2 + 776) == 0 ? 2139095040 : -8388608) & 0xFF800001 | 1;
LABEL_9:
      *(_DWORD *)v5 = v6;
      return 0;
    case 6u:
      *(_DWORD *)a3 = -4194304;
      return 0;
    case 7u:
      *(_DWORD *)a3 = 0;
      goto LABEL_14;
    case 8u:
      v7 = 2;
      *(_DWORD *)a3 = *((_BYTE *)a2 + 776) != 0 ? 0x80000000 : 0;
      goto LABEL_16;
    case 9u:
      v7 = 3;
      *(_DWORD *)a3 = *(_DWORD *)a3 & 0x7F800000 | (*((_BYTE *)a2 + 776) == 0 ? 2139095040 : -8388608) & 0xFF800000;
LABEL_16:
      result = v7;
      break;
    default:
LABEL_14:
      result = 1;
      break;
  }
  return result;
}
