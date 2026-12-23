__int64 __fastcall sub_1800B1B40(_DWORD *a1)
{
  unsigned int v2; // eax
  int v3; // eax
  int v4; // edx
  __int64 v6; // [rsp+20h] [rbp-108h]
  unsigned int v7[4]; // [rsp+40h] [rbp-E8h] BYREF
  _BYTE v8[192]; // [rsp+50h] [rbp-D8h] BYREF

  v7[0] = 0;
  sub_180025630(2u, off_1804A3740[0], 1290, aEnteredStruct);
  if ( a1 == nullptr || a1[23] != 1 )
    return 5003;
  memset(v8, 0, 0xB8u);
  v2 = sub_180120A50((unsigned int)a1[26], 0, (unsigned int)a1[25], a1, 8, v8, 0);
  v3 = sub_180122240(v7, v2);
  v4 = v7[0];
  if ( v3 != 0 )
    v4 = 5008;
  v7[0] = v4;
  LODWORD(v6) = v4;
  sub_180025630(2u, off_1804A3740[0], 1311, aLeavingWithRet_7, v6);
  return v7[0];
}
