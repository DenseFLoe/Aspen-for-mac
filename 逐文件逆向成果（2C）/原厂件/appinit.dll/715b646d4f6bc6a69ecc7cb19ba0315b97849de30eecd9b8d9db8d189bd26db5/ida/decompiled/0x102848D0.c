int __usercall sub_102848D0@<eax>(int a1@<ebp>, int a2@<edi>)
{
  int result; // eax
  wchar_t *v3; // edi
  _BYTE *v4; // esi
  int v5; // edi
  int v6; // esi
  _BYTE *v7; // ecx
  void (__stdcall *v8)(VARIANTARG *); // esi
  SAFEARRAY *v9; // edi
  int v10; // esi
  unsigned __int16 v11; // ax
  bool v12; // zf
  int v13; // eax
  VARIANTARG v15; // [esp-120h] [ebp-12Ch] BYREF
  __m128i v16; // [esp-110h] [ebp-11Ch] BYREF
  wchar_t **v17; // [esp-F4h] [ebp-100h] BYREF
  int v18; // [esp-F0h] [ebp-FCh] BYREF
  int v19; // [esp-ECh] [ebp-F8h] BYREF
  _BYTE *v20; // [esp-E8h] [ebp-F4h]
  int v21; // [esp-E4h] [ebp-F0h]
  _DWORD v22[36]; // [esp-E0h] [ebp-ECh] BYREF
  _DWORD v23[12]; // [esp-50h] [ebp-5Ch] BYREF
  _DWORD v24[11]; // [esp-20h] [ebp-2Ch] BYREF
  _UNKNOWN *retaddr; // [esp+Ch] [ebp+0h]

  v24[8] = a1;
  v24[9] = retaddr;
  v19 = 0;
  v18 = 0;
  v24[0] = -1118903324;
  v24[1] = -548999186;
  v24[2] = -548997004;
  v24[3] = -1555656072;
  v24[4] = -867780756;
  v24[5] = -1757010591;
  v24[6] = -784249006;
  v22[0] = -455285679;
  v22[1] = 2101800942;
  v22[2] = -700043148;
  v22[3] = 239488632;
  v22[4] = 1061571436;
  v22[5] = 122045537;
  v22[6] = 2017536594;
  v22[7] = 591510086;
  v22[8] = 1262571579;
  v22[9] = 88146991;
  v22[10] = 88203059;
  v22[11] = 1413583911;
  v22[12] = 4291096;
  v22[13] = -1019086324;
  v22[14] = -1455294207;
  v22[15] = 893485813;
  v22[16] = -784208402;
  v22[17] = 88208354;
  v22[18] = -616460841;
  v22[19] = -750692661;
  v22[20] = 591520188;
  v22[21] = -398329424;
  v22[22] = -549376859;
  v22[23] = 591472790;
  v22[24] = 1682026122;
  v22[25] = -784206465;
  v22[26] = 88195202;
  v22[27] = 4278647;
  v22[28] = 4317547;
  v22[29] = 2101470556;
  v22[30] = 440509008;
  v22[31] = -1170113211;
  v22[32] = -398378951;
  v22[33] = -616486862;
  v22[34] = 994169894;
  LOWORD(v22[35]) = -18661;
  v23[0] = -461577052;
  v23[1] = 994504686;
  v23[2] = 994483316;
  v23[3] = -783885704;
  v23[4] = 994481260;
  v23[5] = -783925407;
  v23[6] = 88173650;
  v23[7] = 54640966;
  v23[8] = 1027715131;
  v23[9] = 88192047;
  v23[10] = 1983989043;
  LOWORD(v23[11]) = -729;
  result = sub_102907A0();
  if ( result != 1 )
    return result;
  VariantInit((VARIANTARG *)&v16);
  v3 = (wchar_t *)sub_1027C230((int)v24, nullptr, nullptr, 0);
  v4 = sub_1027C230((int)v22, nullptr, nullptr, 0);
  v21 = sub_10290830(nullptr, v3, (int)v4);
  sub_1027BC80(v3);
  sub_1027BC80(v4);
  v5 = v21;
  if ( v21 == 0 )
    return sub_10290920();
  v6 = (*(int (__stdcall **)(int, int, int, int *, int *, int))(*(_DWORD *)v21 + 16))(v21, -1, 1, &v19, &v18, a2);
  v7 = sub_1027C230((int)v23, nullptr, nullptr, 0);
  v20 = v7;
  if ( v6 != 0 )
    goto LABEL_23;
  v8 = (void (__stdcall *)(VARIANTARG *))VariantClear;
  while ( 1 )
  {
    v16 = *(__m128i *)sub_1028FC10(&v15, v19, (int)v7);
    v9 = (SAFEARRAY *)v16.m128i_i32[2];
    if ( (unsigned __int16)_mm_cvtsi128_si32(v16) != 1 )
    {
      if ( v16.m128i_i32[2] != 0 )
        break;
LABEL_16:
      v8((VARIANTARG *)&v16);
    }
    v5 = v21;
    if ( word_104E0710 != 0 )
      goto LABEL_22;
    v13 = (*(int (__stdcall **)(int, int, int, int *, int *))(*(_DWORD *)v21 + 16))(v21, -1, 1, &v19, &v18);
    v7 = v20;
    if ( v13 != 0 )
      goto LABEL_23;
  }
  if ( SafeArrayAccessData((SAFEARRAY *)v16.m128i_i32[2], (void **)&v17) == 0 )
  {
    v10 = 0;
    if ( v9->rgsabound[0].cElements != 0 )
    {
      v11 = word_104E0710;
      while ( 1 )
      {
        v12 = sub_1027ACC0(&word_104E0508 + 257 * v11, 0x100u, v17[v10]);
        v11 = word_104E0710;
        if ( v12 )
        {
          v11 = word_104E0710 + 1;
          dword_104E0714 = 1;
          ++word_104E0710;
        }
        if ( v11 != 0 )
          break;
        if ( ++v10 >= v9->rgsabound[0].cElements )
          goto LABEL_14;
      }
      v8 = (void (__stdcall *)(VARIANTARG *))VariantClear;
      VariantClear((VARIANTARG *)&v16);
    }
    else
    {
LABEL_14:
      v8 = (void (__stdcall *)(VARIANTARG *))VariantClear;
    }
    SafeArrayUnaccessData(v9);
    goto LABEL_16;
  }
  v8((VARIANTARG *)&v16);
  v5 = v21;
LABEL_22:
  v7 = v20;
LABEL_23:
  sub_1027BC80(v7);
  if ( v19 != 0 )
    (*(void (__thiscall **)(int, int))(*(_DWORD *)v19 + 8))(v19, v19);
  (*(void (**)(void))(*(_DWORD *)v5 + 8))();
  return sub_10290920();
}
