int __cdecl sub_101CF580(int a1, int *a2)
{
  char *v2; // edi
  unsigned int v3; // esi
  int v4; // ecx
  int v5; // ecx

  v2 = (char *)(a2 + 7);
  v3 = a2[23] + 1;
  *((_BYTE *)a2 + v3 + 27) = 0x80;
  if ( v3 > 0x38 )
  {
    memset(&v2[v3], 0, 64 - v3);
    v3 = 0;
    sub_101CF7A0(a2, v2, 1);
  }
  memset(&v2[v3], 0, 56 - v3);
  *((_BYTE *)a2 + 84) = *((_BYTE *)a2 + 20);
  *((_BYTE *)a2 + 85) = *((_BYTE *)a2 + 21);
  *((_BYTE *)a2 + 86) = *((_BYTE *)a2 + 22);
  *((_BYTE *)a2 + 87) = *((_BYTE *)a2 + 23);
  *((_BYTE *)a2 + 88) = *((_BYTE *)a2 + 24);
  *((_BYTE *)a2 + 89) = *((_BYTE *)a2 + 25);
  *((_BYTE *)a2 + 90) = *((_BYTE *)a2 + 26);
  *((_BYTE *)a2 + 91) = *((_BYTE *)a2 + 27);
  sub_101CF7A0(a2, v2, 1);
  a2[23] = 0;
  sub_10141B90(v2, 0x40u);
  v4 = *a2;
  *(_WORD *)a1 = *a2;
  *(_BYTE *)(a1 + 2) = BYTE2(v4);
  *(_BYTE *)(a1 + 3) = HIBYTE(v4);
  *(_DWORD *)(a1 + 4) = a2[1];
  *(_DWORD *)(a1 + 8) = a2[2];
  *(_DWORD *)(a1 + 12) = a2[3];
  v5 = a2[4];
  *(_DWORD *)(a1 + 16) = v5;
  return 1;
}
