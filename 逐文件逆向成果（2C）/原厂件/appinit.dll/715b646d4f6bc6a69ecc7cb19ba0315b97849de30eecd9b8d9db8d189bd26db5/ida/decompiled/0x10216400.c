unsigned int __thiscall sub_10216400(struct _RTL_CRITICAL_SECTION *this)
{
  int v2; // [esp+4h] [ebp-Ch]
  signed int LastError; // [esp+Ch] [ebp-4h]

  v2 = 0;
  if ( !InitializeCriticalSectionEx(this, 0, 0) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return LastError;
  }
  return v2;
}
