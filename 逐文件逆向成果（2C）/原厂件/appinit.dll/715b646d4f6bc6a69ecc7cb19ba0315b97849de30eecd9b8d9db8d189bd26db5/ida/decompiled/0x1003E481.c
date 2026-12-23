int __cdecl sub_1003E481(unsigned int a1, int a2, int a3)
{
  int v3; // eax
  int v5; // [esp+0h] [ebp-4h] BYREF

  v5 = 0;
  sub_100149D8(2, off_10405CA4[0], 10486, "Entered...");
  if ( a1 > 0x7CF )
    return 2501;
  v3 = (int)*(&dword_105134A8 + a1);
  if ( v3 == 0 )
    return 2502;
  v5 = *(_DWORD *)(v3 + 20192);
  return sub_10080DD7(&v5, a1, a2, a3);
}
