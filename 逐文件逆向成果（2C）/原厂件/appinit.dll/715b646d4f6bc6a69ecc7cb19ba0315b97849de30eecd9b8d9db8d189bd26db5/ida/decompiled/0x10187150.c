int __cdecl sub_10187150(void *a1, int a2, int a3, int a4)
{
  int result; // eax
  int v5; // esi
  int v6; // [esp+4h] [ebp-4h] BYREF

  result = sub_10187500(a1, a2, a3, a4, (int)&v6);
  v5 = result;
  if ( v6 != 0 )
  {
    sub_100F7360(3, 110, 108, (int)"crypto\\bn\\bn_gcd.c", 131);
    return v5;
  }
  return result;
}
