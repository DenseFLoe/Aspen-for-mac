size_t __cdecl strnlen(const char *String, size_t MaxCount)
{
  size_t result; // rax

  for ( result = 0; result < MaxCount; ++String )
  {
    if ( *String == 0 )
      break;
    ++result;
  }
  return result;
}
