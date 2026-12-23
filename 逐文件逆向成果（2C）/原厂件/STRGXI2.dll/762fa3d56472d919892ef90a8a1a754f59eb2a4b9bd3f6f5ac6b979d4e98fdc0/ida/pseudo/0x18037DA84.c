errno_t __cdecl putenv_s(const char *Name, const char *Value)
{
  errno_t v4; // ebx

  v4 = 0;
  if ( Value != nullptr )
  {
    lock(7);
    if ( (unsigned int)putenv_helper((char *)Name, (char *)Value) != 0 )
      v4 = *errno();
    unlock(7);
  }
  else
  {
    v4 = 22;
    *errno() = 22;
    invalid_parameter_noinfo();
  }
  return v4;
}
