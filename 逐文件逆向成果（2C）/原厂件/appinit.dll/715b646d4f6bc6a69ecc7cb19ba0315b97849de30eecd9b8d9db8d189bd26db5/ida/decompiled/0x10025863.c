int __cdecl sub_10025863(char *a1, char *Source, int a3, __int64 a4, __int64 a5)
{
  int v5; // esi
  HANDLE hMutex; // [esp+10h] [ebp-34h] BYREF
  char v8[24]; // [esp+14h] [ebp-30h] BYREF
  char v9[24]; // [esp+2Ch] [ebp-18h] BYREF

  hMutex = nullptr;
  if ( a1 == nullptr || Source == nullptr )
    return 15;
  v5 = 2;
  sub_100149D8(2, off_10405918[0], 1217, "%I64d", a4);
  if ( sub_1000FABC() == 1 )
    return 3521;
  if ( sub_1000FABC() == 2 )
    return sub_1005EBD5(10, a1, Source, a3, nullptr, a4, SHIDWORD(a4), a5, SHIDWORD(a5), 1, 0);
  memset(v9, 0, 0x15u);
  memset(v8, 0, 0x15u);
  sub_1020DAB0(v9, "%I64d", a4);
  sub_1020DAB0(v8, "%I64d", a5);
  if ( sub_100155DE(&hMutex, "sntlgrcprs.lck", 0x5208u) != 0 )
  {
    sub_100149D8(4, off_10405918[0], 1257, (const char *)0x5C);
  }
  else
  {
    v5 = sub_100259C2((int)a1, Source, a3, "GRACE_EXPIRY_DATE", v8);
    if ( v5 == 0 )
      v5 = sub_100259C2((int)a1, Source, a3, "GRACE_SECS_LEFT", v9);
  }
  sub_1000162C(hMutex);
  return v5;
}
