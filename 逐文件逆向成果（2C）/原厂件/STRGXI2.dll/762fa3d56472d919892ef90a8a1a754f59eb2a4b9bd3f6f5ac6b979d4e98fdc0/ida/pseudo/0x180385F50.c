int __cdecl set_FMA3_enable(int Flag)
{
  int result; // eax

  result = dword_18054FE90;
  if ( dword_18054FE8C != 0 )
    result = Flag;
  dword_18054FE90 = result;
  return result;
}
