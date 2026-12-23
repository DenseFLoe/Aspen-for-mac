unsigned __int16 __cdecl sub_100978B0(unsigned __int16 a1, int a2)
{
  unsigned __int16 result; // ax

  if ( a2 == 0 )
    return a1;
  result = a1;
  if ( a1 == 113 )
    result = 74;
  *(_DWORD *)(a2 + 148) = result;
  return result;
}
