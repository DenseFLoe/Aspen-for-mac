void *__fastcall sub_1801AFC20(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rbx
  __int64 v5; // r10
  unsigned int v6; // r9d
  char *v7; // r8
  __int64 v8; // rax
  _BYTE *v9; // rdx
  int v10; // r8d
  unsigned int v11; // eax
  __int64 v12; // r8
  __int64 i; // r9
  _BYTE *v14; // rdx
  char v16[2]; // [rsp+20h] [rbp-18h] BYREF
  char v17; // [rsp+22h] [rbp-16h] BYREF

  v2 = 0;
  v5 = 2;
  v6 = 0;
  v7 = &v17;
  do
  {
    v8 = v6++;
    v7 += 4;
    v9 = &a2[v8];
    *(v7 - 6) = v9[16];
    *(v7 - 5) = v9[17];
    *(v7 - 4) = v9[18];
    *(v7 - 3) = v9[19];
    --v5;
  }
  while ( v5 != 0 );
  v10 = 56;
  v11 = (a2[4] >> 3) & 0x3F;
  if ( v11 >= 0x38 )
    v10 = 120;
  sub_1801AFB50((__int64)a2, byte_1804DB610, v10 - v11);
  sub_1801AFB50((__int64)a2, v16, 8u);
  v12 = a1 + 2;
  for ( i = 4; i != 0; --i )
  {
    v14 = &a2[v2];
    v12 += 4;
    *(_BYTE *)(v12 - 6) = *v14;
    v2 = (unsigned int)(v2 + 1);
    *(_BYTE *)(v12 - 5) = v14[1];
    *(_BYTE *)(v12 - 4) = v14[2];
    *(_BYTE *)(v12 - 3) = v14[3];
  }
  return memset(a2, 0, 0x58u);
}
