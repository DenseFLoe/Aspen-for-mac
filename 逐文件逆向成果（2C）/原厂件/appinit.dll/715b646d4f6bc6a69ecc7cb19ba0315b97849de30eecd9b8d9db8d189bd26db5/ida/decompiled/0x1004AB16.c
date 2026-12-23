int __cdecl sub_1004AB16(int a1)
{
  int result; // eax

  result = (int)*(&dword_1054F360 + a1);
  if ( result != 0 )
    return *(_DWORD *)(result + 8072);
  return result;
}
