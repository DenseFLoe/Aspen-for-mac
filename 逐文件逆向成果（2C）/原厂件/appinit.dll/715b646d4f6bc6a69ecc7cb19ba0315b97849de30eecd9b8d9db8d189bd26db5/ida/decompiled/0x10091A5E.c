int __cdecl sub_10091A5E(int a1, int a2, int a3, unsigned int *a4)
{
  int result; // eax
  int v5; // [esp+4h] [ebp-8h] BYREF
  int v6; // [esp+8h] [ebp-4h] BYREF

  if ( a1 == 0 || a4 == nullptr )
    return 3501;
  result = sub_100B28B4(a1, &v6, &v5);
  if ( result == 0 )
  {
    *a4 = (a2 - v6) / (unsigned int)(a3 + v5);
    return 0;
  }
  return result;
}
