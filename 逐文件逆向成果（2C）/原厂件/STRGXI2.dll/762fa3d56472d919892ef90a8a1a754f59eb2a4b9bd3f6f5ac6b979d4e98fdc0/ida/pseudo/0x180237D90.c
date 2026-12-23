static size_t __fastcall std::char_traits<char>::length(const char *a1)
{
  if ( *a1 != 0 )
    return strlen(a1);
  else
    return 0;
}
