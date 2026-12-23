__int64 __fastcall sub_1801ADAB0(__int64 *a1, _DWORD *a2)
{
  __int64 v2; // rbx
  int v4; // eax
  int v6; // edi
  int v7; // ebx
  __int64 v8; // [rsp+20h] [rbp-10h]
  unsigned int v9; // [rsp+50h] [rbp+20h]
  unsigned int v10; // [rsp+50h] [rbp+20h]
  unsigned int v11; // [rsp+60h] [rbp+30h]
  unsigned int v12; // [rsp+68h] [rbp+38h]

  v2 = a1[1];
  v8 = *a1;
  HIBYTE(v9) = *a1;
  LOBYTE(v9) = BYTE3(*a1);
  BYTE1(v9) = BYTE2(*a1);
  BYTE2(v9) = BYTE1(*a1);
  v4 = sub_1801E9AC0(v9);
  if ( ((unsigned __int8)(HIBYTE(v4) ^ v4) ^ 0xA5) != 1
    || ((unsigned __int8)(HIBYTE(v4) ^ BYTE1(v4)) ^ 0x5A) != 1
    || ((unsigned __int8)(HIBYTE(v4) ^ BYTE2(v4)) ^ 0xAA) != 0xC )
  {
    return 0;
  }
  HIBYTE(v11) = v2;
  LOBYTE(v10) = HIBYTE(v8);
  BYTE1(v10) = BYTE6(v8);
  BYTE2(v10) = BYTE5(v8);
  HIBYTE(v10) = BYTE4(v8);
  LOBYTE(v11) = BYTE3(v2);
  BYTE1(v11) = BYTE2(v2);
  BYTE2(v11) = BYTE1(v2);
  LOBYTE(v12) = HIBYTE(v2);
  BYTE1(v12) = BYTE6(v2);
  BYTE2(v12) = BYTE5(v2);
  HIBYTE(v12) = BYTE4(v2);
  v6 = sub_1801E9AC0(v10);
  v7 = sub_1801E9AC0(v11);
  *a2 = v6 ^ v7 ^ sub_1801E9AC0(v12);
  return 1;
}
