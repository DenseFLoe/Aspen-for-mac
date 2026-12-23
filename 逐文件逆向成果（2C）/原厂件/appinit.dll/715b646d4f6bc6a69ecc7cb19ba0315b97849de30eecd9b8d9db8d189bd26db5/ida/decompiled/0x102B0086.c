unsigned int __cdecl __crt_stdio_input::to_integer_length(__crt_stdio_input *this)
{
  unsigned int result; // eax
  unsigned int v2; // [esp-4h] [ebp-4h]

  switch ( (unsigned int)this )
  {
    case 0u:
    case 3u:
    case 6u:
    case 7u:
    case 9u:
      v2 = 4;
      goto LABEL_4;
    case 1u:
      return 1;
    case 2u:
      v2 = 2;
      goto LABEL_4;
    case 4u:
    case 5u:
    case 0xAu:
      v2 = 8;
LABEL_4:
      result = v2;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}
