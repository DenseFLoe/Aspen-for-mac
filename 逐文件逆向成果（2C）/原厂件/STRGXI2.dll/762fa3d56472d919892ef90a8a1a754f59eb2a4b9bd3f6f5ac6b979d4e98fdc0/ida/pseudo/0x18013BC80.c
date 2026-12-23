__int64 __fastcall sub_18013BC80(_BYTE *a1, char *a2)
{
  int v4; // eax
  char *v5; // rcx
  signed __int64 v6; // rbx
  char v7; // dl
  _BYTE v8[16]; // [rsp+80h] [rbp-2798h] BYREF
  _BYTE v9[16]; // [rsp+90h] [rbp-2788h] BYREF
  _BYTE v10[24]; // [rsp+A0h] [rbp-2778h] BYREF
  _BYTE v11[40]; // [rsp+B8h] [rbp-2760h] BYREF
  _BYTE v12[64]; // [rsp+E0h] [rbp-2738h] BYREF
  _BYTE v13[64]; // [rsp+120h] [rbp-26F8h] BYREF
  _BYTE v14[64]; // [rsp+160h] [rbp-26B8h] BYREF
  _BYTE v15[64]; // [rsp+1A0h] [rbp-2678h] BYREF
  _BYTE v16[64]; // [rsp+1E0h] [rbp-2638h] BYREF
  _BYTE v17[112]; // [rsp+220h] [rbp-25F8h] BYREF
  _BYTE v18[1040]; // [rsp+290h] [rbp-2588h] BYREF
  _BYTE v19[1040]; // [rsp+6A0h] [rbp-2178h] BYREF
  _BYTE v20[7504]; // [rsp+AB0h] [rbp-1D68h] BYREF

  *(_QWORD *)a2 = 0;
  if ( (unsigned int)sub_180034910(
                       (__int64)asc_1804B2ADC,
                       12,
                       a1,
                       v19,
                       v13,
                       v14,
                       v8,
                       v11,
                       v10,
                       v20,
                       v12,
                       v17,
                       v16,
                       v15,
                       v9) == -1 )
    return 27;
  v4 = sub_180026F30((__int64)v19, v18, 1040);
  v5 = v18;
  v6 = a2 - v18;
  do
  {
    v7 = *v5++;
    v5[v6 - 1] = v7;
  }
  while ( v7 != 0 );
  if ( v4 == 0 )
    return 0;
  sub_180025630(4u, off_1804B2A88[0], 129, (const char *)0x43);
  return 12;
}
