int __usercall sub_10282050@<eax>(int a1@<ebp>, int a2@<edi>)
{
  int result; // eax
  wchar_t *v3; // edi
  _BYTE *v4; // esi
  int v5; // edi
  int v6; // esi
  __int128 *v7; // eax
  SAFEARRAY *parray; // esi
  int v9; // esi
  int v10; // edi
  ULONG v11; // esi
  ULONG cElements; // eax
  __int16 v13; // ax
  VARIANTARG v15; // [esp-1E0h] [ebp-1ECh] BYREF
  VARIANTARG v16; // [esp-1D0h] [ebp-1DCh] BYREF
  VARIANTARG v17; // [esp-1C0h] [ebp-1CCh] BYREF
  __int128 v18; // [esp-1B0h] [ebp-1BCh] BYREF
  __int128 v19; // [esp-1A0h] [ebp-1ACh] BYREF
  VARIANTARG v20; // [esp-190h] [ebp-19Ch] BYREF
  char *v21; // [esp-174h] [ebp-180h]
  _BYTE *v22; // [esp-170h] [ebp-17Ch]
  char *v23; // [esp-16Ch] [ebp-178h]
  char *v24; // [esp-168h] [ebp-174h]
  _BYTE *v25; // [esp-164h] [ebp-170h]
  _BYTE *v26; // [esp-160h] [ebp-16Ch]
  int v27; // [esp-15Ch] [ebp-168h]
  int v28; // [esp-158h] [ebp-164h]
  int v29; // [esp-154h] [ebp-160h] BYREF
  SAFEARRAY *v30; // [esp-150h] [ebp-15Ch]
  void (__stdcall *v31)(__int128 *); // [esp-14Ch] [ebp-158h]
  const wchar_t **v32; // [esp-148h] [ebp-154h] BYREF
  int v33; // [esp-144h] [ebp-150h] BYREF
  _DWORD v34[37]; // [esp-140h] [ebp-14Ch] BYREF
  _DWORD v35[7]; // [esp-ACh] [ebp-B8h] BYREF
  _DWORD v36[7]; // [esp-90h] [ebp-9Ch] BYREF
  _DWORD v37[7]; // [esp-74h] [ebp-80h] BYREF
  _DWORD v38[6]; // [esp-58h] [ebp-64h] BYREF
  _DWORD v39[6]; // [esp-40h] [ebp-4Ch] BYREF
  _DWORD v40[5]; // [esp-28h] [ebp-34h] BYREF
  _DWORD v41[8]; // [esp-14h] [ebp-20h] BYREF
  _UNKNOWN *retaddr; // [esp+Ch] [ebp+0h]

  v41[5] = a1;
  v41[6] = retaddr;
  v33 = 0;
  v29 = 0;
  v36[0] = -1118903324;
  v36[1] = -548999186;
  v36[2] = -548997004;
  v36[3] = -1555656072;
  v36[4] = -867780756;
  v36[5] = -1757010591;
  v36[6] = -784249006;
  v34[0] = -455285679;
  v34[1] = 2101800942;
  v34[2] = -700043148;
  v34[3] = 239488632;
  v34[4] = 1061571436;
  v34[5] = 122045537;
  v34[6] = 2017536594;
  v34[7] = 591510086;
  v34[8] = 1262571579;
  v34[9] = 88146991;
  v34[10] = 88203059;
  v34[11] = 1413583911;
  v34[12] = 4291096;
  v34[13] = -1019086324;
  v34[14] = -1455294207;
  v34[15] = 893485813;
  v34[16] = -784208402;
  v34[17] = 88208354;
  v34[18] = -616460841;
  v34[19] = -750692661;
  v34[20] = 591520188;
  v34[21] = -398329424;
  v34[22] = -549376859;
  v34[23] = 591472790;
  v34[24] = 1682026122;
  v34[25] = -784206465;
  v34[26] = 88195202;
  v34[27] = 4278647;
  v34[28] = 4317547;
  v34[29] = 2101470556;
  v34[30] = 440509008;
  v34[31] = -1170113211;
  v34[32] = -398378951;
  v34[33] = -616486862;
  v34[34] = 994169894;
  LOWORD(v34[35]) = -18661;
  v39[0] = -2109540380;
  v39[1] = -398004242;
  v39[2] = -1018769804;
  v39[3] = -398046088;
  v39[4] = -1102670740;
  v39[5] = -2091146143;
  v35[0] = -1118903324;
  v35[1] = -448335890;
  v35[2] = -616127116;
  v35[3] = -1488572040;
  v35[4] = 88491372;
  v35[5] = 2084977761;
  v35[6] = 1833028434;
  v37[0] = -465509238;
  v37[1] = -1018761234;
  v37[2] = -616107148;
  v37[3] = -1102669629;
  v37[4] = -2096059028;
  v37[5] = -2092499103;
  LOWORD(v37[6]) = 10799;
  v40[0] = -1773746972;
  v40[1] = 558297070;
  v40[2] = -1907952780;
  v40[3] = -1102647437;
  v40[4] = -13157780;
  v41[0] = -463674377;
  v41[1] = 541519854;
  v41[2] = 155644788;
  LOWORD(v41[3]) = 11203;
  v38[0] = -2109540380;
  v38[1] = 558297070;
  v38[2] = 742812788;
  v38[3] = 541485432;
  v38[4] = -1102683028;
  v38[5] = -16255903;
  v31 = (void (__stdcall *)(__int128 *))sub_10278410();
  result = sub_102907A0();
  if ( result != 1 )
    return result;
  v3 = (wchar_t *)sub_1027C230((int)v36, nullptr, nullptr, 0);
  v4 = sub_1027C230((int)v34, nullptr, nullptr, 0);
  v27 = sub_10290830(nullptr, v3, (int)v4);
  sub_1027BC80(v3);
  sub_1027BC80(v4);
  v5 = v27;
  if ( v27 == 0 )
    return sub_10290920();
  v6 = (*(int (__stdcall **)(int, int, int, int *, int *, int))(*(_DWORD *)v27 + 16))(v27, -1, 1, &v33, &v29, a2);
  v26 = sub_1027C230((int)v39, nullptr, nullptr, 0);
  v25 = sub_1027C230((int)v35, nullptr, nullptr, 0);
  v22 = sub_1027C230((int)v37, nullptr, nullptr, 0);
  v24 = sub_1027C230((int)v40, nullptr, nullptr, 0);
  v23 = sub_1027C230((int)v41, nullptr, nullptr, 0);
  v21 = sub_1027C230((int)v38, nullptr, nullptr, 0);
  if ( v6 != 0 )
    goto LABEL_39;
  while ( 1 )
  {
    v28 = 0;
    v20 = *(VARIANTARG *)sub_1028FC10(&v17, v33, (int)v26);
    v18 = *(_OWORD *)sub_1028FC10(&v16, v33, (int)v25);
    v7 = (__int128 *)sub_1028FC10(&v15, v33, (int)v22);
    parray = v20.parray;
    v30 = v20.parray;
    v19 = *v7;
    if ( (_WORD)v18 != 1 )
    {
      v28 = WORD4(v18);
      v31(&v18);
    }
    if ( (_WORD)v19 == 1 )
      break;
    v9 = DWORD2(v19);
    if ( sub_10262FC0(SDWORD2(v19)) == 0 && sub_10262550(v9) == 0 && sub_10283160(v9) != 0 )
    {
      v31(&v19);
      parray = v30;
      break;
    }
    if ( v20.vt != 1 )
      VariantClear(&v20);
    v31(&v19);
LABEL_36:
    if ( (*(int (__stdcall **)(int, int, int, int *, int *))(*(_DWORD *)v5 + 16))(v5, -1, 1, &v33, &v29) != 0 )
      goto LABEL_39;
  }
  if ( v20.vt == 1 )
  {
LABEL_35:
    if ( (unsigned __int16)word_104DE28C >= 4u )
      goto LABEL_39;
    goto LABEL_36;
  }
  if ( parray == nullptr )
  {
LABEL_34:
    v31((__int128 *)&v20);
    goto LABEL_35;
  }
  if ( SafeArrayAccessData(parray, (void **)&v32) == 0 )
  {
    v10 = 0;
    v11 = 0;
    cElements = v30->rgsabound[0].cElements;
    if ( cElements != 0 )
    {
      while ( 1 )
      {
        if ( (cElements <= 1 || wcsstr(v32[v11], asc_102DD404) == nullptr || v10 == 0)
          && !sub_1027AAF0(v24, (wint_t *)v32[v11])
          && !sub_1027AAF0(v23, (wint_t *)v32[v11])
          && !sub_1027AAF0(v21, (wint_t *)v32[v11])
          && sub_1027ACC0(&word_104DDA80 + 257 * (unsigned __int16)word_104DE28C, 0x100u, (wchar_t *)v32[v11]) )
        {
          if ( sub_1027D2F0(&word_104DDA80 + 257 * (unsigned __int16)word_104DE28C) == 1 || (_WORD)v28 != 0 )
          {
            v13 = word_104DE28C;
          }
          else
          {
            v10 = 1;
            v13 = word_104DE28C + 1;
            dword_104DE290 = 1;
            ++word_104DE28C;
          }
          if ( (unsigned __int16)v13 >= 4u )
            break;
        }
        ++v11;
        cElements = v30->rgsabound[0].cElements;
        if ( v11 >= cElements )
          goto LABEL_33;
      }
      VariantClear(&v20);
    }
LABEL_33:
    SafeArrayUnaccessData(v30);
    v5 = v27;
    goto LABEL_34;
  }
  v31((__int128 *)&v20);
LABEL_39:
  sub_1027BC80(v26);
  sub_1027BC80(v25);
  sub_1027BC80(v24);
  sub_1027BC80(v23);
  sub_1027BC80(v22);
  sub_1027BC80(v21);
  if ( v33 != 0 )
    (*(void (__thiscall **)(int, int))(*(_DWORD *)v33 + 8))(v33, v33);
  (*(void (**)(void))(*(_DWORD *)v5 + 8))();
  return sub_10290920();
}
