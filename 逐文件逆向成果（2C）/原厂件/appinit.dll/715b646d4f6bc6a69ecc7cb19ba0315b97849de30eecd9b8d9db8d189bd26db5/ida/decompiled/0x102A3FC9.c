int __cdecl fgetc(FILE *Stream)
{
  int v2; // eax
  int v3; // edx
  int v4; // edi
  char *v5; // ebx
  char *v6; // ecx
  int v7; // [esp+14h] [ebp-1Ch]
  CPPEH_RECORD ms_exc; // [esp+18h] [ebp-18h] BYREF

  if ( Stream == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
  _lock_file(Stream);
  ms_exc.registration.TryLevel = 0;
  if ( (Stream->_flag & 0x1000) == 0 )
  {
    v2 = _fileno(Stream);
    if ( v2 == -1 || v2 == -2 )
    {
      v6 = (char *)&__badioinfo;
      v5 = (char *)&__badioinfo;
      v3 = v2 >> 6;
      v4 = v2 & 0x3F;
    }
    else
    {
      v3 = v2 >> 6;
      v4 = v2 & 0x3F;
      v5 = (char *)*(&__pioinfo + (v2 >> 6)) + 56 * v4;
      v6 = (char *)&__badioinfo;
    }
    if ( v5[41] != 0 )
      goto LABEL_14;
    if ( v2 != -1 && v2 != -2 )
      v6 = (char *)*(&__pioinfo + v3) + 56 * v4;
    if ( (v6[45] & 1) != 0 )
    {
LABEL_14:
      *_errno() = 22;
      _invalid_parameter_noinfo();
      _local_unwind4(&__security_cookie, (int)&ms_exc.registration, 0xFFFFFFFE);
      return -1;
    }
  }
  v7 = _fgetc_nolock(Stream);
  _unlock_file(Stream);
  return v7;
}
