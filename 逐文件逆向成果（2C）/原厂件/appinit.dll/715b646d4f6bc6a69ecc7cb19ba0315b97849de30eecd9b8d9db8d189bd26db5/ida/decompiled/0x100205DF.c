int __cdecl sub_100205DF(int a1, int a2, int a3)
{
  int v3; // esi
  HANDLE hMutex; // [esp+4h] [ebp-4h] BYREF

  hMutex = nullptr;
  v3 = sub_100155DE(&hMutex, "lmcommutcln.lck", 0x5208u);
  if ( v3 != 0 )
    sub_100149D8(4, off_10405858[0], 1971, (const char *)0x5C);
  else
    v3 = sub_10020E1E(a1, a2, a3);
  sub_1000162C(hMutex);
  return v3;
}
