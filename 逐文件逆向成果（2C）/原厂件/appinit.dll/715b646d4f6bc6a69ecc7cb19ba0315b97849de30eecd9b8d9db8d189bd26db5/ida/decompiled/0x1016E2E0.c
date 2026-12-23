void *__cdecl sub_1016E2E0(int a1, _QWORD *a2)
{
  __int64 v2; // xmm0_8
  _DWORD v4[10]; // [esp+4h] [ebp-138h] BYREF
  int v5[2]; // [esp+2Ch] [ebp-110h] BYREF
  __int64 v6; // [esp+34h] [ebp-108h]
  __int64 v7; // [esp+3Ch] [ebp-100h]
  __int64 v8; // [esp+44h] [ebp-F8h]
  _DWORD v9[10]; // [esp+4Ch] [ebp-F0h] BYREF
  _BYTE Src[40]; // [esp+74h] [ebp-C8h] BYREF
  int v11; // [esp+9Ch] [ebp-A0h]
  int v12; // [esp+A0h] [ebp-9Ch]
  int v13; // [esp+A4h] [ebp-98h]
  int v14; // [esp+A8h] [ebp-94h]
  int v15; // [esp+ACh] [ebp-90h]
  int v16; // [esp+B0h] [ebp-8Ch]
  int v17; // [esp+B4h] [ebp-88h]
  int v18; // [esp+B8h] [ebp-84h]
  int v19; // [esp+BCh] [ebp-80h]
  int v20; // [esp+C0h] [ebp-7Ch]
  int v21; // [esp+C4h] [ebp-78h]
  int v22; // [esp+C8h] [ebp-74h]
  int v23; // [esp+CCh] [ebp-70h]
  int v24; // [esp+D0h] [ebp-6Ch]
  int v25; // [esp+D4h] [ebp-68h]
  int v26; // [esp+D8h] [ebp-64h]
  int v27; // [esp+DCh] [ebp-60h]
  int v28; // [esp+E0h] [ebp-5Ch]
  int v29; // [esp+E4h] [ebp-58h]
  int v30; // [esp+E8h] [ebp-54h]
  _BYTE v31[40]; // [esp+114h] [ebp-28h] BYREF

  *(_QWORD *)v5 = *a2;
  v2 = a2[1];
  LOBYTE(v5[0]) &= 0xF8u;
  v6 = v2;
  v7 = a2[2];
  v8 = a2[3];
  HIBYTE(v8) = HIBYTE(v8) & 0x3F | 0x40;
  sub_10173920(Src, (int)v5);
  v4[0] = v21 + v11;
  v4[1] = v22 + v12;
  v4[2] = v23 + v13;
  v4[3] = v24 + v14;
  v4[4] = v25 + v15;
  v4[5] = v26 + v16;
  v4[6] = v17 + v27;
  v4[7] = v18 + v28;
  v4[8] = v19 + v29;
  v4[9] = v30 + v20;
  v9[0] = v21 - v11;
  v9[1] = v22 - v12;
  v9[2] = v23 - v13;
  v9[3] = v24 - v14;
  v9[4] = v25 - v15;
  v9[5] = v26 - v16;
  v9[6] = v27 - v17;
  v9[7] = v28 - v18;
  v9[8] = v29 - v19;
  v9[9] = v30 - v20;
  sub_1016EAB0(v31, v9);
  sub_1016ED10(v4, v4, v31);
  sub_10171CD0(a1, v4);
  return sub_10141B90(v5, 0x20u);
}
