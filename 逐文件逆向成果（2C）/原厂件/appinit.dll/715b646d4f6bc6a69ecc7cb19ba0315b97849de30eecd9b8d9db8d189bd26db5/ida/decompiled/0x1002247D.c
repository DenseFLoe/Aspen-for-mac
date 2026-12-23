int __cdecl sub_1002247D(int a1)
{
  int result; // eax
  int v2[14]; // [esp+4h] [ebp-38h] BYREF

  result = sub_1004DA5F(20, a1, 1, 106, nullptr, 0, v2);
  if ( result == 0 )
    return sub_100222B2((int)v2, 0, 0, 0, 0, nullptr, 10, nullptr, 1);
  return result;
}
