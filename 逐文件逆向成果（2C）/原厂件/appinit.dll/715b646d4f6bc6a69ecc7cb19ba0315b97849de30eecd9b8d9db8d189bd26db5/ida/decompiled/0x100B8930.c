int __cdecl sub_100B8930(_DWORD *a1, int a2)
{
  int v2; // eax
  _BYTE v4[176]; // [esp+8h] [ebp-C4h] BYREF
  _BYTE v5[16]; // [esp+B8h] [ebp-14h] BYREF

  if ( a1 == nullptr || a2 == 0 )
    return 0;
  *(_DWORD *)a2 = *a1;
  *(_DWORD *)(a2 + 4) = a1[1];
  *(_DWORD *)(a2 + 8) = a1[2];
  v2 = a1[3];
  qmemcpy(v5, "IV", 2);
  v5[2] = -78;
  v5[3] = 57;
  v5[4] = -16;
  *(_DWORD *)(a2 + 12) = v2;
  v5[5] = -50;
  v5[6] = -21;
  v5[7] = -121;
  v5[8] = 82;
  v5[9] = -76;
  v5[10] = 118;
  v5[11] = -5;
  v5[12] = 12;
  v5[13] = -108;
  v5[14] = 55;
  v5[15] = -111;
  sub_100B7E70(v4, (int)v5);
  sub_100B8100((int)v4, (_BYTE *)a2);
  sub_100B7E70(v4, (int)a1);
  return a2;
}
