int __cdecl sub_10031A1C(_BYTE *a1)
{
  int result; // eax

  result = 0;
  while ( *a1 != 0 )
    result = (unsigned __int8)*a1++ ^ (1000003 * result);
  return result;
}
