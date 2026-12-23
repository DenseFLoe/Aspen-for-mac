int __cdecl sub_1019B770(int a1, int a2)
{
  int v2; // ebx
  int v3; // ecx
  int v4; // edi
  _BYTE *v5; // esi

  v2 = *(_DWORD *)(a1 + 12);
  v3 = *(_DWORD *)(v2 + 208);
  v4 = *(_DWORD *)(v2 + 200);
  v5 = (_BYTE *)(v3 + v2 + 212);
  memset(v5, 0, v4 - v3);
  *v5 = *(_BYTE *)(v2 + 380);
  *(_BYTE *)(v4 + v2 + 211) |= 0x80u;
  sub_101B25B0(v2, v2 + 212, v4, v4);
  sub_101B26D0(v2, a2, *(_DWORD *)(v2 + 204), v4);
  return 1;
}
