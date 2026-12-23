char *__cdecl _ctime64(const __time64_t *Time)
{
  char *v1; // esi
  struct tm Tm; // [esp+4h] [ebp-28h] BYREF

  if ( Time != nullptr )
  {
    v1 = nullptr;
    if ( *((int *)Time + 1) >= 0 )
    {
      if ( _localtime64_s(&Tm, Time) == 0 )
        return asctime(&Tm);
    }
    else
    {
      *_errno() = 22;
    }
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return nullptr;
  }
  return v1;
}
