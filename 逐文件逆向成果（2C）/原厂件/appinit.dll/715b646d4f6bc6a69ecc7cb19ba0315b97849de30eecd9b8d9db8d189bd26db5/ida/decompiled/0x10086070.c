int __cdecl sub_10086070(int a1, int a2)
{
  int v2; // esi
  int v4; // eax
  HANDLE hMutex; // [esp+4h] [ebp-4h] BYREF

  v2 = 0;
  if ( sub_100155DE(&hMutex, "slmserv.lck", 0x5208u) != 0 )
  {
    sub_100149D8(4, off_10408BDC[0], 1090, (const char *)0x5C);
    return 2;
  }
  if ( a2 == 0 )
  {
    v4 = sub_1008670A(a1);
    goto LABEL_7;
  }
  if ( a2 == 1 )
  {
    v4 = sub_10086C01(a1);
LABEL_7:
    v2 = v4;
  }
  sub_1000162C(hMutex);
  return v2 != 0;
}
