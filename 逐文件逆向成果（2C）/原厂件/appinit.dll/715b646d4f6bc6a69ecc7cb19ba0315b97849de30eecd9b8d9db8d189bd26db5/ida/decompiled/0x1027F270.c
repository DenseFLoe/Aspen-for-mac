unsigned int __usercall sub_1027F270@<eax>(int a1@<ebp>, int a2@<edi>)
{
  unsigned int result; // eax
  wchar_t *v3; // edi
  _BYTE *v4; // esi
  int v5; // edi
  int v6; // esi
  _BYTE *v7; // eax
  bool v8; // zf
  VARIANTARG v10; // [esp-2D0h] [ebp-2DCh] BYREF
  __m128i v11; // [esp-2C0h] [ebp-2CCh] BYREF
  int v12; // [esp-2ACh] [ebp-2B8h] BYREF
  int v13; // [esp-2A8h] [ebp-2B4h] BYREF
  int v14; // [esp-2A4h] [ebp-2B0h]
  wchar_t v15[256]; // [esp-2A0h] [ebp-2ACh] BYREF
  _DWORD v16[26]; // [esp-A0h] [ebp-ACh] BYREF
  _DWORD v17[7]; // [esp-38h] [ebp-44h] BYREF
  _DWORD v18[10]; // [esp-1Ch] [ebp-28h] BYREF
  _UNKNOWN *retaddr; // [esp+Ch] [ebp+0h]

  v18[7] = a1;
  v18[8] = retaddr;
  result = (unsigned int)&v18[7] ^ __security_cookie;
  v13 = 0;
  v12 = 0;
  v17[0] = -1118903324;
  v17[1] = -548999186;
  v17[2] = -548997004;
  v17[3] = -1555656072;
  v17[4] = -867780756;
  v17[5] = -1757010591;
  v17[6] = -784249006;
  v16[0] = -180954396;
  v16[1] = 2101800942;
  v16[2] = -700035724;
  v16[3] = 1682329208;
  v16[4] = 1061571436;
  v16[5] = 122057825;
  v16[6] = 1648437842;
  v16[7] = 591510086;
  v16[8] = 1262579259;
  v16[9] = 1681982511;
  v16[10] = 88203059;
  v16[11] = 1413562663;
  v16[12] = -784238056;
  v16[13] = -1019086324;
  v16[14] = -1455294207;
  v16[15] = 759268085;
  v16[16] = -784208402;
  v16[17] = 88183266;
  v16[18] = 121736663;
  v16[19] = -750692661;
  v16[20] = 591503292;
  v16[21] = -297666128;
  v16[22] = -549376859;
  v16[23] = 591471254;
  v16[24] = 2101464714;
  v18[0] = -2109540380;
  v18[1] = 1984360430;
  v18[2] = 994471540;
  v18[3] = -549047944;
  v18[4] = -1102707860;
  v18[5] = 9311585;
  if ( dword_104DAA40 != 0 )
    return result;
  if ( dword_104DAA30 >= 32 )
    return result;
  result = sub_102907A0();
  if ( result != 1 )
    return result;
  v3 = (wchar_t *)sub_1027C230((int)v17, nullptr, nullptr, 0);
  v4 = sub_1027C230((int)v16, nullptr, nullptr, 0);
  v14 = sub_10290830(nullptr, v3, (int)v4);
  sub_1027BC80(v3);
  sub_1027BC80(v4);
  v5 = v14;
  if ( v14 == 0 )
    return sub_10290920();
  v6 = (*(int (__stdcall **)(int, int, int, int *, int *, int))(*(_DWORD *)v14 + 16))(v14, -1, 1, &v13, &v12, a2);
  v7 = sub_1027C230((int)v18, nullptr, nullptr, 0);
  v14 = (int)v7;
  if ( v6 != 0 )
    goto LABEL_12;
  while ( 1 )
  {
    v11 = *(__m128i *)sub_1028FC10(&v10, v13, (int)v7);
    if ( (unsigned __int16)_mm_cvtsi128_si32(v11) != 1 )
      break;
LABEL_9:
    v8 = (*(int (__stdcall **)(int, int, int, int *, int *))(*(_DWORD *)v5 + 16))(v5, -1, 1, &v13, &v12) == 0;
    v7 = (_BYTE *)v14;
    if ( !v8 )
      goto LABEL_12;
  }
  memset(v15, 0, sizeof(v15));
  sub_1027ACC0(v15, 0x100u, (wchar_t *)v11.m128i_i32[2]);
  sub_1027E150(v15, 8, 9);
  dword_104DAA40 = 1;
  if ( dword_104DAA30 < 32 )
  {
    VariantClear((VARIANTARG *)&v11);
    goto LABEL_9;
  }
  VariantClear((VARIANTARG *)&v11);
  v7 = (_BYTE *)v14;
LABEL_12:
  sub_1027BC80(v7);
  if ( v13 != 0 )
    (*(void (__thiscall **)(int, int))(*(_DWORD *)v13 + 8))(v13, v13);
  (*(void (**)(void))(*(_DWORD *)v5 + 8))();
  return sub_10290920();
}
