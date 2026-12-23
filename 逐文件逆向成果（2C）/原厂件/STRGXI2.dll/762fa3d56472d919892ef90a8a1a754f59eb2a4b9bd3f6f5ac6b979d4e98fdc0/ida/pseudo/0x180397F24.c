__int64 __fastcall set_output_format(int a1)
{
  unsigned int v1; // ebx

  v1 = dword_180550898;
  if ( (a1 & 0xFFFFFFFE) != 0 )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
  }
  else
  {
    dword_180550898 = a1;
  }
  return v1;
}
