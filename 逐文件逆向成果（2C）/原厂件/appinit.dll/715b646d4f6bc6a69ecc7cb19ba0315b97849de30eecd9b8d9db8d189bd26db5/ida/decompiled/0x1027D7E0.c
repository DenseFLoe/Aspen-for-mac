int __usercall sub_1027D7E0@<eax>(int a1@<ebp>, int a2@<edi>)
{
  int result; // eax
  wchar_t *v3; // edi
  _BYTE *v4; // esi
  int v5; // edi
  int v6; // esi
  __int16 v7; // di
  __int128 *v8; // eax
  SAFEARRAY *parray; // esi
  int v10; // esi
  int v11; // edi
  ULONG v12; // esi
  ULONG cElements; // eax
  bool v14; // zf
  __int16 v15; // ax
  VARIANTARG v17; // [esp-1D0h] [ebp-1DCh] BYREF
  VARIANTARG v18; // [esp-1C0h] [ebp-1CCh] BYREF
  VARIANTARG v19; // [esp-1B0h] [ebp-1BCh] BYREF
  __int128 v20; // [esp-1A0h] [ebp-1ACh] BYREF
  __int128 v21; // [esp-190h] [ebp-19Ch] BYREF
  VARIANTARG v22; // [esp-180h] [ebp-18Ch] BYREF
  _BYTE *v23; // [esp-170h] [ebp-17Ch]
  _BYTE *v24; // [esp-16Ch] [ebp-178h]
  _BYTE *v25; // [esp-168h] [ebp-174h]
  _BYTE *v26; // [esp-164h] [ebp-170h]
  char *v27; // [esp-160h] [ebp-16Ch]
  char *v28; // [esp-15Ch] [ebp-168h]
  int v29; // [esp-158h] [ebp-164h] BYREF
  SAFEARRAY *v30; // [esp-154h] [ebp-160h]
  wchar_t **v31; // [esp-150h] [ebp-15Ch] BYREF
  int v32; // [esp-14Ch] [ebp-158h]
  void (__stdcall *v33)(__int128 *); // [esp-148h] [ebp-154h]
  int v34; // [esp-144h] [ebp-150h] BYREF
  _DWORD v35[37]; // [esp-140h] [ebp-14Ch] BYREF
  _DWORD v36[7]; // [esp-ACh] [ebp-B8h] BYREF
  _DWORD v37[7]; // [esp-90h] [ebp-9Ch] BYREF
  _DWORD v38[7]; // [esp-74h] [ebp-80h] BYREF
  _DWORD v39[6]; // [esp-58h] [ebp-64h] BYREF
  _DWORD v40[6]; // [esp-40h] [ebp-4Ch] BYREF
  _DWORD v41[5]; // [esp-28h] [ebp-34h] BYREF
  _DWORD v42[8]; // [esp-14h] [ebp-20h] BYREF
  _UNKNOWN *retaddr; // [esp+Ch] [ebp+0h]

  v42[5] = a1;
  v42[6] = retaddr;
  v34 = 0;
  v29 = 0;
  v37[0] = -1118903324;
  v37[1] = -548999186;
  v37[2] = -548997004;
  v37[3] = -1555656072;
  v37[4] = -867780756;
  v37[5] = -1757010591;
  v37[6] = -784249006;
  v35[0] = -455285679;
  v35[1] = 2101800942;
  v35[2] = -700043148;
  v35[3] = 239488632;
  v35[4] = 1061571436;
  v35[5] = 122045537;
  v35[6] = 2017536594;
  v35[7] = 591510086;
  v35[8] = 1262571579;
  v35[9] = 88146991;
  v35[10] = 88203059;
  v35[11] = 1413583911;
  v35[12] = 4291096;
  v35[13] = -1019086324;
  v35[14] = -1455294207;
  v35[15] = 893485813;
  v35[16] = -784208402;
  v35[17] = 88208354;
  v35[18] = -616460841;
  v35[19] = -750692661;
  v35[20] = 591520188;
  v35[21] = -398329424;
  v35[22] = -549376859;
  v35[23] = 591472790;
  v35[24] = 1682026122;
  v35[25] = -784206465;
  v35[26] = 88195202;
  v35[27] = 4278647;
  v35[28] = 4317547;
  v35[29] = 2101470556;
  v35[30] = 440509008;
  v35[31] = -1170113211;
  v35[32] = -398378951;
  v35[33] = -616486862;
  v35[34] = 994169894;
  LOWORD(v35[35]) = -18661;
  v40[0] = -2109540380;
  v40[1] = -398004242;
  v40[2] = -1018769804;
  v40[3] = -398046088;
  v40[4] = -1102670740;
  v40[5] = -2091146143;
  v36[0] = -1118903324;
  v36[1] = -448335890;
  v36[2] = -616127116;
  v36[3] = -1488572040;
  v36[4] = 88491372;
  v36[5] = 2084977761;
  v36[6] = 1833028434;
  v38[0] = -465509238;
  v38[1] = -1018761234;
  v38[2] = -616107148;
  v38[3] = -1102669629;
  v38[4] = -2096059028;
  v38[5] = -2092499103;
  LOWORD(v38[6]) = 10799;
  v41[0] = -1773746972;
  v41[1] = 558297070;
  v41[2] = -1907952780;
  v41[3] = -1102647437;
  v41[4] = -13157780;
  v42[0] = -463674377;
  v42[1] = 541519854;
  v42[2] = 155644788;
  LOWORD(v42[3]) = 11203;
  v39[0] = -2109540380;
  v39[1] = 558297070;
  v39[2] = 742812788;
  v39[3] = 541485432;
  v39[4] = -1102683028;
  v39[5] = -16255903;
  v33 = (void (__stdcall *)(__int128 *))sub_10278410();
  result = sub_102907A0();
  if ( result != 1 )
    return result;
  v3 = (wchar_t *)sub_1027C230((int)v37, nullptr, nullptr, 0);
  v4 = sub_1027C230((int)v35, nullptr, nullptr, 0);
  v32 = sub_10290830(nullptr, v3, (int)v4);
  sub_1027BC80(v3);
  sub_1027BC80(v4);
  v5 = v32;
  if ( v32 == 0 )
    return sub_10290920();
  v6 = (*(int (__stdcall **)(int, int, int, int *, int *, int))(*(_DWORD *)v32 + 16))(v32, -1, 1, &v34, &v29, a2);
  v26 = sub_1027C230((int)v40, nullptr, nullptr, 0);
  v24 = sub_1027C230((int)v36, nullptr, nullptr, 0);
  v25 = sub_1027C230((int)v38, nullptr, nullptr, 0);
  v28 = sub_1027C230((int)v41, nullptr, nullptr, 0);
  v27 = sub_1027C230((int)v42, nullptr, nullptr, 0);
  v23 = sub_1027C230((int)v39, nullptr, nullptr, 0);
  if ( v6 != 0 )
    goto LABEL_37;
  while ( 1 )
  {
    v7 = 0;
    v22 = *(VARIANTARG *)sub_1028FC10(&v19, v34, (int)v26);
    v20 = *(_OWORD *)sub_1028FC10(&v18, v34, (int)v24);
    v8 = (__int128 *)sub_1028FC10(&v17, v34, (int)v25);
    parray = v22.parray;
    v30 = v22.parray;
    v21 = *v8;
    if ( (_WORD)v20 != 1 )
    {
      v7 = WORD4(v20);
      v33(&v20);
    }
    if ( (_WORD)v21 != 1 )
    {
      v10 = DWORD2(v21);
      if ( sub_10262FC0(SDWORD2(v21)) != 0 || sub_10262550(v10) != 0 || sub_10283160(v10) == 0 )
      {
        if ( v22.vt != 1 )
          VariantClear(&v22);
        v33(&v21);
        goto LABEL_33;
      }
      v33(&v21);
      parray = v30;
    }
    if ( v22.vt != 1 && v7 != 0 )
      break;
LABEL_32:
    if ( (unsigned __int16)word_104D497C >= 4u )
      goto LABEL_36;
LABEL_33:
    v5 = v32;
    if ( (*(int (__stdcall **)(int, int, int, int *, int *))(*(_DWORD *)v32 + 16))(v32, -1, 1, &v34, &v29) != 0 )
      goto LABEL_37;
  }
  if ( parray == nullptr )
  {
LABEL_31:
    v33((__int128 *)&v22);
    goto LABEL_32;
  }
  if ( SafeArrayAccessData(parray, (void **)&v31) == 0 )
  {
    v11 = 0;
    v12 = 0;
    cElements = v30->rgsabound[0].cElements;
    if ( cElements != 0 )
    {
      while ( 1 )
      {
        if ( (cElements <= 1 || wcsstr(v31[v12], asc_102DD404) == nullptr || v11 == 0)
          && !sub_1027AAF0(v28, v31[v12])
          && !sub_1027AAF0(v27, v31[v12]) )
        {
          v14 = sub_1027ACC0(&word_104D4170 + 257 * (unsigned __int16)word_104D497C, 0x100u, v31[v12]);
          v15 = word_104D497C;
          if ( v14 )
          {
            v11 = 1;
            v15 = ++word_104D497C;
            dword_104D4980 = 1;
          }
          if ( (unsigned __int16)v15 >= 4u )
            break;
        }
        ++v12;
        cElements = v30->rgsabound[0].cElements;
        if ( v12 >= cElements )
          goto LABEL_30;
      }
      v33((__int128 *)&v22);
    }
LABEL_30:
    SafeArrayUnaccessData(v30);
    goto LABEL_31;
  }
  v33((__int128 *)&v22);
LABEL_36:
  v5 = v32;
LABEL_37:
  sub_1027BC80(v28);
  sub_1027BC80(v27);
  sub_1027BC80(v23);
  sub_1027BC80(v26);
  sub_1027BC80(v25);
  sub_1027BC80(v24);
  if ( v34 != 0 )
    (*(void (__thiscall **)(int, int))(*(_DWORD *)v34 + 8))(v34, v34);
  (*(void (**)(void))(*(_DWORD *)v5 + 8))();
  return sub_10290920();
}
