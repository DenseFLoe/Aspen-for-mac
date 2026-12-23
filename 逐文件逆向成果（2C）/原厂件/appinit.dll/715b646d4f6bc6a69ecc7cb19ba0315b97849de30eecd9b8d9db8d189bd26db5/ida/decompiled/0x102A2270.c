unsigned int __cdecl __crt_stdio_output::to_integer_size(__crt_stdio_output *this)
{
  unsigned int result; // eax

  switch ( (unsigned int)this )
  {
    case 0u:
    case 3u:
    case 6u:
    case 7u:
    case 9u:
    case 0xAu:
      result = 4;
      break;
    case 1u:
      result = 1;
      break;
    case 2u:
      result = 2;
      break;
    case 4u:
    case 5u:
    case 0xBu:
      result = 8;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}
