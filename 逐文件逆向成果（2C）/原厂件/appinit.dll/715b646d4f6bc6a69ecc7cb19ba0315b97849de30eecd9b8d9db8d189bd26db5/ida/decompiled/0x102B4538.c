errno_t __cdecl _ctime64_s(char *Buffer, size_t SizeInBytes, const __time64_t *Time)
{
  errno_t v3; // esi
  struct tm Tm; // [esp+8h] [ebp-28h] BYREF

  if ( Buffer != nullptr && SizeInBytes != 0 && (*Buffer = 0, SizeInBytes >= 0x1A) && Time != nullptr )
  {
    if ( *((int *)Time + 1) >= 0 )
    {
      v3 = _localtime64_s(&Tm, Time);
      if ( v3 == 0 )
        return asctime_s(Buffer, SizeInBytes, &Tm);
    }
    else
    {
      v3 = 22;
      *_errno() = 22;
    }
  }
  else
  {
    v3 = 22;
    *_errno() = 22;
    _invalid_parameter_noinfo();
  }
  return v3;
}
