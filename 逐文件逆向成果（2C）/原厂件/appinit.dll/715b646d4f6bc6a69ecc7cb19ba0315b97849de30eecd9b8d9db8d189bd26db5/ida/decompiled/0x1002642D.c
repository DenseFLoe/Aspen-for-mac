int __cdecl sub_1002642D(void *a1, int a2, int a3)
{
  void *v3; // ebp
  int v5; // ebx
  void *v6; // eax
  int v7; // [esp-4h] [ebp-11ACh]
  HANDLE hMutex; // [esp+10h] [ebp-1198h] BYREF
  char Str[4500]; // [esp+14h] [ebp-1194h] BYREF

  v3 = nullptr;
  hMutex = nullptr;
  if ( a1 == nullptr || a2 < 0 )
    return 15;
  if ( sub_1000FABC() == 1 )
    return 3521;
  if ( sub_1000FABC() == 2 )
    return sub_1005EAD4(10, (char *)a1 + 16, (char *)a1 + 80, *((_DWORD *)a1 + 2), a2, a3, a1, nullptr, nullptr);
  memset(Str, 0, sizeof(Str));
  if ( sub_100155DE(&hMutex, "sntlgrcprs.lck", 0x5208u) != 0 )
  {
    sub_100149D8(4, off_1040590C[0], 1014, (const char *)0x5C);
    goto LABEL_15;
  }
  v5 = sub_100260BB((const char *)a1 + 16, (char *)a1 + 80, *((_DWORD *)a1 + 2));
  if ( v5 != 0 )
    goto LABEL_17;
  v5 = sub_1002542F((const char *)a1 + 16, (char *)a1 + 80, *((_DWORD *)a1 + 2), "GRACE_CODE", Str);
  if ( v5 == 0 )
  {
    v6 = sub_10014645(0xE88u);
    v3 = v6;
    if ( v6 == nullptr )
    {
LABEL_15:
      v7 = 2;
      goto LABEL_16;
    }
    memset(v6, 0, 0xE88u);
    v5 = sub_1005E9DB(v3, Str, a2, a3);
    if ( v5 != 0 )
    {
      v7 = 14;
LABEL_16:
      v5 = v7;
      goto LABEL_17;
    }
    qmemcpy(a1, v3, 3720);
  }
LABEL_17:
  sub_1000162C(hMutex);
  if ( v3 != nullptr )
    free(v3);
  return v5;
}
