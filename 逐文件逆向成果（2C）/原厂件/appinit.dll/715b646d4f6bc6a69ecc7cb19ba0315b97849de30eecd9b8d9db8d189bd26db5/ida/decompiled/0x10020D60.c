int __cdecl sub_10020D60(char *Source, char *Destination, int a3, char *a4, BOOL *a5)
{
  int v6; // esi
  HANDLE hMutex; // [esp+0h] [ebp-4h] BYREF

  hMutex = nullptr;
  if ( sub_100155DE(&hMutex, "lmcommutcln.lck", 0x5208u) != 0 )
  {
    sub_100149D8(4, off_1040585C[0], 2561, (const char *)0x5C);
    return 898;
  }
  else
  {
    v6 = sub_1001FCC4(Source, Destination, a3, a4, a5);
    sub_1000162C(hMutex);
    return v6;
  }
}
