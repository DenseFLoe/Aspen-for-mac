int __cdecl sub_100251A0(int a1)
{
  int v1; // esi
  HANDLE hMutex; // [esp+4h] [ebp-4h] BYREF

  hMutex = nullptr;
  if ( sub_100155DE(&hMutex, "sntlgrcprs.lck", 0x5208u) != 0 )
  {
    sub_100149D8(4, off_10405910[0], 1081, (const char *)0x5C);
    v1 = 2;
  }
  else
  {
    v1 = sub_100255D4(a1);
  }
  sub_1000162C(hMutex);
  return v1;
}
