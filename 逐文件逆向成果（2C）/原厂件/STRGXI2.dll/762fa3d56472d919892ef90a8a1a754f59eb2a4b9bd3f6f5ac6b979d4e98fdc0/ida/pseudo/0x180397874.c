size_t __cdecl wcsnlen(const wchar_t *Source, size_t MaxCount)
{
  size_t result; // rax

  for ( result = 0; result < MaxCount; ++Source )
  {
    if ( *Source == 0 )
      break;
    ++result;
  }
  return result;
}
