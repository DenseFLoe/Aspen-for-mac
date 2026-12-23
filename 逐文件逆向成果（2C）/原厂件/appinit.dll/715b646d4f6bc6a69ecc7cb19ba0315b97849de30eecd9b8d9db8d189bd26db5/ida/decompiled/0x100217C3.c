int __cdecl sub_100217C3(char *Source, char *a2)
{
  int v2; // esi
  _BYTE v4[7501]; // [esp+4h] [ebp-1D54h] BYREF
  HANDLE hMutex; // [esp+1D54h] [ebp-4h] BYREF

  hMutex = nullptr;
  memset(v4, 0, sizeof(v4));
  v2 = sub_100155DE(&hMutex, "lmcommutcln.lck", 0x5208u);
  if ( v2 != 0 )
    sub_100149D8(4, off_10405850[0], 968, (const char *)0x5C);
  else
    v2 = sub_1001FA0F(Source, a2);
  sub_1000162C(hMutex);
  return v2;
}
