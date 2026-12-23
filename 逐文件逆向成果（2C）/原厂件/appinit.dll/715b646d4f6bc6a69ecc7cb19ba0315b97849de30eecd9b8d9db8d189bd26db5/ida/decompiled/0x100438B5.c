int __cdecl sub_100438B5(unsigned int a1, _DWORD *a2)
{
  int v2; // eax
  int v4; // [esp+0h] [ebp-4h] BYREF

  v4 = 0;
  sub_100149D8(2, off_10405CA0[0], 10452, "Entered...");
  if ( a1 > 0x7CF )
    return 2501;
  v2 = (int)*(&dword_105134A8 + a1);
  if ( v2 == 0 )
    return 2502;
  v4 = *(_DWORD *)(v2 + 20192);
  *a2 = 0;
  return sub_10080DD7(&v4, a1, -1, a2);
}
