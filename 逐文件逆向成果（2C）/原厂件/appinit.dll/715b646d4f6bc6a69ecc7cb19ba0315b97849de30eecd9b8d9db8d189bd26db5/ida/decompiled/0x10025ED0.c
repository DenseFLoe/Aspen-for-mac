int __cdecl sub_10025ED0(int a1, char *Source, int a3)
{
  int v3; // esi
  HANDLE hMutex; // [esp+4h] [ebp-4h] BYREF

  hMutex = nullptr;
  if ( sub_100155DE(&hMutex, "sntlgrcprs.lck", 0x5208u) != 0 )
  {
    sub_100149D8(4, off_10405904[0], 566, (const char *)0x5C);
    v3 = 2;
  }
  else
  {
    v3 = sub_10025F9A(a1, Source, a3);
  }
  sub_1000162C(hMutex);
  return v3;
}
