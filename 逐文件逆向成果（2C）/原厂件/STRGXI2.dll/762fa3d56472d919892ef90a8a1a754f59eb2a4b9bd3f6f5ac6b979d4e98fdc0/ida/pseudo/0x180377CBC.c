char *__cdecl strupr(char *String)
{
  char *v1; // rbx

  v1 = String;
  if ( dword_18054FEE4 != 0 )
  {
    strupr_s_l(String, 0xFFFFFFFFFFFFFFFFuLL, nullptr);
  }
  else
  {
    if ( String == nullptr )
    {
      *errno() = 22;
      invalid_parameter_noinfo();
      return nullptr;
    }
    while ( *String != 0 )
    {
      if ( (unsigned __int8)(*String - 97) <= 0x19u )
        *String -= 32;
      ++String;
    }
  }
  return v1;
}
