int __cdecl putenv(const char *EnvString)
{
  lock(7);
  LODWORD(EnvString) = putenv_helper((char *)EnvString, nullptr);
  unlock(7);
  return (int)EnvString;
}
