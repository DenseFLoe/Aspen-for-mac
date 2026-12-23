__int64 __fastcall sub_18000B900(__int64 a1, char *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  char v6; // cl
  __int64 v7; // rax
  char v8; // al
  _BYTE v10[4]; // [rsp+20h] [rbp-188h] BYREF
  _BYTE v11[12]; // [rsp+24h] [rbp-184h] BYREF
  _BYTE v12[304]; // [rsp+30h] [rbp-178h] BYREF
  __int64 v13; // [rsp+160h] [rbp-48h] BYREF
  int v14; // [rsp+168h] [rbp-40h]
  __int16 v15; // [rsp+16Ch] [rbp-3Ch]
  _BYTE v16[32]; // [rsp+170h] [rbp-38h] BYREF

  if ( a1 == 0 || a2 == nullptr )
    return 11;
  sub_18002ECA0(v12);
  v4 = -1;
  v5 = -1;
  do
    ++v5;
  while ( *(_BYTE *)(a1 + v5) != 0 );
  sub_18002ECF0(v12, a1);
  sub_18002EE10(v12, v16);
  v13 = 0;
  v14 = 0;
  v15 = 0;
  sub_18002F5C0(&v13, v16, 8);
  memset(a2, 0, 0x65u);
  sub_18002F7A0(a2, a1_51, 101);
  sub_18002F7A0(a2, &v13, 101);
  do
    ++v4;
  while ( a2[v4] != 0 );
  v6 = *a2;
  v7 = 1;
  v10[0] = *a2;
  if ( (int)v4 > 1LL )
  {
    do
      v6 ^= a2[v7++];
    while ( v7 < (int)v4 );
    v10[0] = v6;
  }
  sub_18002F5C0(v11, v10, 1);
  v8 = v11[0];
  a2[(int)v4 + 1] = 0;
  a2[(int)v4] = v8;
  return 0;
}
