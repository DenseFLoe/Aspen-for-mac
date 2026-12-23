int __cdecl sub_1001F71C(char *Source, char *a2, char *a3, int a4, int a5, int a6)
{
  int v6; // esi
  HANDLE hMutex; // [esp+4h] [ebp-4h] BYREF

  hMutex = nullptr;
  v6 = sub_100155DE(&hMutex, "lmcommutcln.lck", 0x5208u);
  if ( v6 != 0 )
    sub_100149D8(4, off_1040584C[0], 638, (const char *)0x5C);
  else
    v6 = sub_10020308(Source, a2, a3, a4, a5, a6);
  sub_1000162C(hMutex);
  return v6;
}
