int __cdecl sub_1016DF10(char *a1, char *a2, size_t Size, char *a4, char *Src)
{
  _BYTE v6[31]; // [esp+4h] [ebp-238h] BYREF
  char v7; // [esp+23h] [ebp-219h]
  char v8[32]; // [esp+24h] [ebp-218h] BYREF
  _BYTE v9[64]; // [esp+44h] [ebp-1F8h] BYREF
  int v10[54]; // [esp+84h] [ebp-1B8h] BYREF
  _BYTE v11[64]; // [esp+15Ch] [ebp-E0h] BYREF
  _BYTE v12[160]; // [esp+19Ch] [ebp-A0h] BYREF

  sub_10147010(v10);
  sub_101470C0((int)v10, Src, 0x20u);
  sub_101467E0(v6, v10);
  v6[0] &= 0xF8u;
  v7 = v7 & 0x3F | 0x40;
  sub_10147010(v10);
  sub_101470C0((int)v10, v8, 0x20u);
  sub_101470C0((int)v10, a2, Size);
  sub_101467E0(v9, v10);
  sub_10178590(v9);
  sub_10173920(v12, (int)v9);
  sub_101738A0(a1, v12);
  sub_10147010(v10);
  sub_101470C0((int)v10, a1, 0x20u);
  sub_101470C0((int)v10, a4, 0x20u);
  sub_101470C0((int)v10, a2, Size);
  sub_101467E0(v11, v10);
  sub_10178590(v11);
  sub_10174040(a1 + 32, v11, v6, v9);
  sub_10141B90(v10, 0xD8u);
  sub_10141B90(v9, 0x40u);
  sub_10141B90(v6, 0x40u);
  return 1;
}
