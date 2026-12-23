int __cdecl sub_10254040(unsigned __int8 a1)
{
  int result; // eax

  result = isalnum(a1);
  if ( result != 0 || a1 == 43 || a1 == 47 )
    return 1;
  return result;
}
