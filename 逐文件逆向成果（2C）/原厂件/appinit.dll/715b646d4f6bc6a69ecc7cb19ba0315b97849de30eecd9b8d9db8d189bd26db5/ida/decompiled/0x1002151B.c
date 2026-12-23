int __cdecl sub_1002151B(char *Str, char *a2, CHAR *lpMultiByteStr, char *Source)
{
  int v4; // esi
  HANDLE hMutex; // [esp+4h] [ebp-4h] BYREF

  hMutex = nullptr;
  v4 = sub_100155DE(&hMutex, "lmcommutcln.lck", 0x5208u);
  if ( v4 != 0 )
    sub_100149D8(4, off_10405844[0], 128, (const char *)0x5C);
  else
    v4 = sub_10020B72(Str, a2, lpMultiByteStr, Source);
  sub_1000162C(hMutex);
  return v4;
}
