__int64 __fastcall sub_1800F7910(__int64 a1, char *a2, int a3)
{
  size_t v6; // rbx
  __int64 v7; // rax
  char *v9; // rcx
  _BYTE Src[112]; // [rsp+20h] [rbp-88h] BYREF

  if ( a1 == 0 || a2 == nullptr )
    return 805;
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( *(_BYTE *)(a1 + v7) != 0 );
  if ( v7 != 38 )
    return 805;
  sub_1800EBD40(Src, 100);
  do
    ++v6;
  while ( Src[v6] != 0 );
  if ( a3 < (int)v6 + 40 )
    return 805;
  memmove(a2, Src, v6);
  a2[(int)v6] = 92;
  v9 = &a2[(int)v6 + 1];
  *(_QWORD *)v9 = *(_QWORD *)a1;
  *((_QWORD *)v9 + 1) = *(_QWORD *)(a1 + 8);
  *((_QWORD *)v9 + 2) = *(_QWORD *)(a1 + 16);
  *((_QWORD *)v9 + 3) = *(_QWORD *)(a1 + 24);
  *((_DWORD *)v9 + 8) = *(_DWORD *)(a1 + 32);
  *((_WORD *)v9 + 18) = *(_WORD *)(a1 + 36);
  v9[38] = 0;
  return 0;
}
