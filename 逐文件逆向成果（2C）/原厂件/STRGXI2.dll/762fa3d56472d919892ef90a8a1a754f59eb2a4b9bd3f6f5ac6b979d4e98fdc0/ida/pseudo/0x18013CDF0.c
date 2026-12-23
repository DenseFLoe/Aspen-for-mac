__int64 __fastcall sub_18013CDF0(int a1, char *a2, char *a3, char *a4, __int64 a5)
{
  char *v7; // rcx
  char *v9; // rax
  int v11; // esi
  int v12; // esi
  int v13; // ebp
  bool v14; // zf
  int v15; // eax
  char Destination[112]; // [rsp+50h] [rbp-B8h] BYREF

  v7 = a4;
  if ( a4 == nullptr )
    v7 = aNull_62;
  if ( a3 == nullptr )
    a3 = aNull_64;
  v9 = a2;
  if ( a2 == nullptr )
    v9 = aNull_63;
  sub_180025630(2u, off_1804B2B90, 349, aDSSSP, a1, v9, a3, v7, a5);
  if ( a1 == -1 )
    return 11;
  v11 = sub_18000A760();
  if ( (unsigned int)sub_1800C1300((void *)a5) != 0 && v11 == 0 )
  {
    sub_180026F30((__int64)a2, Destination, 100);
    sub_18000B480(Destination);
  }
  v12 = 0;
  v13 = 1;
  if ( sub_18005D750(a1) || (v14 = (unsigned int)sub_18005EC80(a1, (__int64)a2, a4, nullptr) == 0, v15 = 0, v14) )
    v15 = 1;
  *(_DWORD *)(a5 + 128) = v15;
  if ( sub_18005D710(a1) && (unsigned int)sub_1800C11B0(a1, a2, nullptr) != 1 )
    v13 = 0;
  *(_DWORD *)(a5 + 132) = v13;
  *(_DWORD *)(a5 + 136) = sub_18005D980(a1) == 0;
  LOBYTE(v12) = (unsigned int)sub_180061BD0(a1) == 0;
  *(_DWORD *)(a5 + 140) = v12;
  strcpy((char *)(a5 + 144), "reserved");
  return 0;
}
