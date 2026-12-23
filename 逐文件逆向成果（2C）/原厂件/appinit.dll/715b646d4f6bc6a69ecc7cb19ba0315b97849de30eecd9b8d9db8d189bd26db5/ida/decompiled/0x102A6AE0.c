SLD_STATUS __cdecl __crt_strtox::parse_floating_point_write_result<double>(
        __crt_strtox *this,
        __crt_strtox *a2,
        const struct __crt_strtox::floating_point_string *a3)
{
  SLD_STATUS result; // eax
  int v4; // ecx
  const struct __crt_strtox::floating_point_string *v5; // eax
  int v6; // ecx
  SLD_STATUS v7; // [esp-4h] [ebp-4h]

  switch ( (unsigned int)this )
  {
    case 0u:
      return __crt_strtox::convert_decimal_string_to_floating_type<double>(a2, a3);
    case 1u:
      return __crt_strtox::convert_hexadecimal_string_to_floating_type<double>(a2, a3);
    case 2u:
      v4 = (*((_BYTE *)a2 + 776) != 0) << 31;
      goto LABEL_6;
    case 3u:
      v4 = ((*((_BYTE *)a2 + 776) != 0) << 31) | 0x7FF00000;
LABEL_6:
      v5 = a3;
      *(_DWORD *)a3 = 0;
      goto LABEL_7;
    case 4u:
      v5 = a3;
      v4 = ((*((_BYTE *)a2 + 776) != 0) << 31) | 0x7FFFFFFF;
      *(_DWORD *)a3 = -1;
LABEL_7:
      *((_DWORD *)v5 + 1) = v4;
      return 0;
    case 5u:
      __crt_strtox::assemble_floating_point_snan<double>((__crt_strtox *)*((unsigned __int8 *)a2 + 776), a3);
      return 0;
    case 6u:
      *(_DWORD *)a3 = 0;
      *((_DWORD *)a3 + 1) = -524288;
      return 0;
    case 7u:
      *(_DWORD *)a3 = 0;
      *((_DWORD *)a3 + 1) = 0;
      goto LABEL_14;
    case 8u:
      v7 = 2;
      v6 = (*((_BYTE *)a2 + 776) != 0) << 31;
      goto LABEL_16;
    case 9u:
      v7 = 3;
      v6 = ((*((_BYTE *)a2 + 776) != 0) << 31) | 0x7FF00000;
LABEL_16:
      *(_DWORD *)a3 = 0;
      *((_DWORD *)a3 + 1) = v6;
      result = v7;
      break;
    default:
LABEL_14:
      result = 1;
      break;
  }
  return result;
}
