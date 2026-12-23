int __cdecl sub_100252B0(char *a1, char *Source, int a3, _QWORD *a4, int *a5)
{
  int v6; // esi
  int v7; // edx
  char v8[4500]; // [esp+4h] [ebp-236Ch] BYREF
  char v9[4500]; // [esp+1198h] [ebp-11D8h] BYREF
  char Destination[64]; // [esp+232Ch] [ebp-44h] BYREF
  HANDLE hMutex; // [esp+236Ch] [ebp-4h] BYREF

  hMutex = nullptr;
  if ( sub_1000FABC() == 1 )
    return 3521;
  v6 = 2;
  if ( sub_1000FABC() == 2 )
    return sub_1005EAD4(10, a1, Source, a3, 0, 0, nullptr, a4, a5);
  memset(v9, 0, sizeof(v9));
  memset(v8, 0, sizeof(v8));
  memset(Destination, 0, sizeof(Destination));
  strcpy(Destination, Source);
  if ( strlen(Source) == 0 )
    strcpy(Destination, "*");
  if ( sub_100155DE(&hMutex, "sntlgrcprs.lck", 0x5208u) != 0 )
  {
    sub_100149D8(4, off_10405914[0], 1175, (const char *)0x5C);
  }
  else
  {
    v6 = sub_100260BB((int)a1, Source, a3);
    if ( v6 != 0 )
      goto LABEL_14;
    v6 = sub_1002542F((int)a1, Destination, a3, "GRACE_EXPIRY_DATE", v8);
    if ( v6 != 0 )
      goto LABEL_14;
    v6 = sub_1002542F((int)a1, Destination, a3, "GRACE_SECS_LEFT", v9);
    if ( v6 != 0 )
      goto LABEL_14;
  }
  *a4 = (int)unknown_libname_126(v9);
  *a5 = j_unknown_libname_40((int)v8);
  a5[1] = v7;
LABEL_14:
  sub_1000162C(hMutex);
  return v6;
}
