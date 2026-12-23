int sub_101EE450()
{
  signed int LastError; // eax
  bool v1; // sf

  if ( InitializeCriticalSectionEx(&stru_103D70EC, 0, 0) )
    goto LABEL_6;
  LastError = GetLastError();
  v1 = LastError < 0;
  if ( LastError > 0 )
    v1 = true;
  if ( !v1 )
  {
LABEL_6:
    dword_103D70DC = 40;
    return atexit(sub_102D1BF0);
  }
  else
  {
    byte_1040F855 = 1;
    return atexit(sub_102D1BF0);
  }
}
