int __cdecl sub_10005D06(int a1)
{
  int result; // eax
  int v2; // edi
  __int64 v3; // [esp+4h] [ebp-8h] BYREF

  if ( a1 == 0 )
    return 109;
  *(_DWORD *)(a1 + 68) = 0;
  v2 = sub_10013BC0();
  if ( v2 == 0 )
    return 109;
  result = sub_1000734C((char)&v3);
  if ( result == 0 )
  {
    *(_DWORD *)(a1 + 68) = v2 ^ (v3 % 0xFFFFFFFFLL);
    return 0;
  }
  return result;
}
