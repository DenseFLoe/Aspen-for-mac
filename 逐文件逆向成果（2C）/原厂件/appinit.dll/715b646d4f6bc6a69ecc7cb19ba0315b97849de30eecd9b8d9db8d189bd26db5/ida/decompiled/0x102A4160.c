int __cdecl fputc(int Character, FILE *Stream)
{
  int v3; // eax
  int v4; // edx
  int v5; // edi
  char *v6; // ebx
  char *v7; // ecx
  int v8; // [esp+10h] [ebp-1Ch]
  CPPEH_RECORD ms_exc; // [esp+14h] [ebp-18h] BYREF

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
    v3 = _fileno(Stream);
    if ( v3 == -1 || v3 == -2 )
    {
      v7 = (char *)&__badioinfo;
      v6 = (char *)&__badioinfo;
      v4 = v3 >> 6;
      v5 = v3 & 0x3F;
    }
    else
    {
      v4 = v3 >> 6;
      v5 = v3 & 0x3F;
      v6 = (char *)*(&__pioinfo + (v3 >> 6)) + 56 * v5;
      v7 = (char *)&__badioinfo;
    }
    if ( v6[41] != 0 )
      goto LABEL_14;
    if ( v3 != -1 && v3 != -2 )
      v7 = (char *)*(&__pioinfo + v4) + 56 * v5;
    if ( (v7[45] & 1) != 0 )
    {
LABEL_14:
      *_errno() = 22;
      _invalid_parameter_noinfo();
      _local_unwind4(&__security_cookie, (int)&ms_exc.registration, 0xFFFFFFFE);
      return -1;
    }
  }
  v8 = _fputc_nolock(Character, Stream);
  _unlock_file(Stream);
  return v8;
}
