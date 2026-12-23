int __cdecl common_ftell<long>(FILE *Stream)
{
  int v2; // [esp+10h] [ebp-1Ch]

  if ( Stream != nullptr )
  {
    _lock_file(Stream);
    v2 = common_ftell_nolock<long>(Stream);
    _unlock_file(Stream);
    return v2;
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
}
