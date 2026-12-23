int __cdecl sub_100202A3(char *Source, char *a2, char *a3, int a4, char *a5)
{
  int v5; // esi
  HANDLE hMutex; // [esp+4h] [ebp-4h] BYREF

  hMutex = nullptr;
  v5 = sub_100155DE(&hMutex, "lmcommutcln.lck", 0x5208u);
  if ( v5 != 0 )
    sub_100149D8(4, off_10405854[0], 1296, (const char *)0x5C);
  else
    v5 = sub_1002063E(Source, a2, a3, a4, a5);
  sub_1000162C(hMutex);
  return v5;
}
