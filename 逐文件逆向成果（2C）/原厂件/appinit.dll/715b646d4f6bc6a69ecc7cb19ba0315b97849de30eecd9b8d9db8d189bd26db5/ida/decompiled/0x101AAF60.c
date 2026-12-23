int __cdecl sub_101AAF60(int a1, int a2)
{
  int v2; // ecx
  __time64_t Time; // [esp+0h] [ebp-8h] BYREF

  unknown_libname_169(&Time);
  if ( a1 == 0 || (*(_BYTE *)(a1 + 12) & 0x40) != 0 )
    return sub_10197B30(a1, Time, 0, a2);
  v2 = *(_DWORD *)(a1 + 4);
  if ( v2 == 23 )
    return sub_101B0170(a1, Time, 0, a2);
  if ( v2 == 24 )
    return sub_101B01F0(a1, Time, 0, a2);
  else
    return sub_10197B30(a1, Time, 0, a2);
}
