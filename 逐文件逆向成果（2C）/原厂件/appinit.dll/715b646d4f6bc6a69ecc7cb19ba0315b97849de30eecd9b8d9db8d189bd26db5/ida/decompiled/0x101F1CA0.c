const char *__thiscall std::exception::what(std::exception *this)
{
  int v1; // ecx
  const char *result; // eax

  v1 = *((_DWORD *)this + 1);
  result = "Unknown exception";
  if ( v1 != 0 )
    return (const char *)v1;
  return result;
}
