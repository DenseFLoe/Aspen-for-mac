int __cdecl common_ftell<__int64>(FILE *Stream)
{
  int v2; // [esp+10h] [ebp-20h]

  if ( Stream != nullptr )
  {
    _lock_file(Stream);
    v2 = common_ftell_nolock<__int64>(Stream);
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
