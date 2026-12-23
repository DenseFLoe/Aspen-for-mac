int __stdcall sub_1027AFE0(_WORD *a1)
{
  int result; // eax

  result = 0;
  if ( a1 != nullptr && *a1 != 0 )
  {
    do
      ++result;
    while ( a1[result] != 0 );
  }
  return result;
}
