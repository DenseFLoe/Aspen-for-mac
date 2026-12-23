char *__cdecl getenv(const char *VarName)
{
  char *v3; // rbx

  if ( VarName != nullptr && strnlen(VarName, 0x7FFFu) < 0x7FFF )
  {
    lock(7);
    v3 = (char *)getenv_helper_nolock(VarName);
    unlock(7);
    return v3;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return nullptr;
  }
}
