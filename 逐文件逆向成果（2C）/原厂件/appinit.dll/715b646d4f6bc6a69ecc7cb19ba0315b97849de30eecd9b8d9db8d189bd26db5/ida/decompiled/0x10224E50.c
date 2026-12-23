int __cdecl sub_10224E50(int a1, unsigned int a2, unsigned int a3, char a4)
{
  void *v5; // [esp+0h] [ebp-4h]

  if ( a3 < a2 && (v5 = memchr((const void *)(a3 + a1), a4, a2 - a3)) != nullptr )
    return (int)v5 - a1;
  else
    return -1;
}
