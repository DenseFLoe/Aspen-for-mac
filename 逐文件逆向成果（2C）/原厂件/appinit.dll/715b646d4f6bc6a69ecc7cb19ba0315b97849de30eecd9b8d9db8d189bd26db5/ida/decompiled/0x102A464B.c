int __cdecl common_fseek(FILE *Stream, LARGE_INTEGER liDistanceToMove, DWORD dwMoveMethod)
{
  int v4; // [esp+10h] [ebp-1Ch]

  if ( Stream != nullptr && dwMoveMethod <= 2 )
  {
    _lock_file(Stream);
    v4 = common_fseek_nolock(Stream, liDistanceToMove, dwMoveMethod);
    _unlock_file(Stream);
    return v4;
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
}
