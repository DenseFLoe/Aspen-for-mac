int __usercall sub_10282A60@<eax>(int a1@<ebp>, int a2@<edi>)
{
  int result; // eax
  wchar_t *v3; // edi
  _BYTE *v4; // esi
  int v5; // edi
  int v6; // esi
  wchar_t *v7; // edi
  int v8; // esi
  unsigned int v9; // eax
  unsigned int v10; // ecx
  wchar_t *v11; // esi
  VARIANTARG v13; // [esp-150h] [ebp-15Ch] BYREF
  VARIANTARG v14; // [esp-140h] [ebp-14Ch] BYREF
  VARIANTARG v15; // [esp-130h] [ebp-13Ch] BYREF
  __int128 v16; // [esp-120h] [ebp-12Ch] BYREF
  void (__stdcall *v17)(__int128 *); // [esp-108h] [ebp-114h]
  _BYTE *v18; // [esp-104h] [ebp-110h]
  _BYTE *v19; // [esp-100h] [ebp-10Ch]
  int v20; // [esp-FCh] [ebp-108h] BYREF
  int v21; // [esp-F8h] [ebp-104h]
  int v22; // [esp-F4h] [ebp-100h]
  wchar_t *v23; // [esp-F0h] [ebp-FCh]
  int v24; // [esp-ECh] [ebp-F8h] BYREF
  _DWORD v25[36]; // [esp-E8h] [ebp-F4h] BYREF
  _DWORD v26[7]; // [esp-58h] [ebp-64h] BYREF
  _DWORD v27[7]; // [esp-3Ch] [ebp-48h] BYREF
  _DWORD v28[11]; // [esp-20h] [ebp-2Ch] BYREF
  _UNKNOWN *retaddr; // [esp+Ch] [ebp+0h]

  v28[8] = a1;
  v28[9] = retaddr;
  v24 = 0;
  v20 = 0;
  v27[0] = -1118903324;
  v27[1] = -548999186;
  v27[2] = -548997004;
  v27[3] = -1555656072;
  v27[4] = -867780756;
  v27[5] = -1757010591;
  v27[6] = -784249006;
  v25[0] = -455285679;
  v25[1] = 2101800942;
  v25[2] = -700043148;
  v25[3] = 239488632;
  v25[4] = 1061571436;
  v25[5] = 122045537;
  v25[6] = 2017536594;
  v25[7] = 591510086;
  v25[8] = 1262571579;
  v25[9] = 88146991;
  v25[10] = 88203059;
  v25[11] = 1413583911;
  v25[12] = 4291096;
  v25[13] = -1019086324;
  v25[14] = -1455294207;
  v25[15] = 893485813;
  v25[16] = -784208402;
  v25[17] = 88208354;
  v25[18] = -616460841;
  v25[19] = -750692661;
  v25[20] = 591520188;
  v25[21] = -398329424;
  v25[22] = -549376859;
  v25[23] = 591472790;
  v25[24] = 1682026122;
  v25[25] = -784206465;
  v25[26] = 88195202;
  v25[27] = 4278647;
  v25[28] = 4317547;
  v25[29] = 2101470556;
  v25[30] = 440509008;
  v25[31] = -1170113211;
  v25[32] = -398378951;
  v25[33] = -616486862;
  v25[34] = 994169894;
  LOWORD(v25[35]) = -18661;
  v28[0] = -465509238;
  v28[1] = -1018761234;
  v28[2] = -616107148;
  v28[3] = -1102669629;
  v28[4] = -2096059028;
  v28[5] = -2092499103;
  LOWORD(v28[6]) = 10799;
  v26[0] = -1118903324;
  v26[1] = 2118578158;
  v26[2] = -2092544652;
  v26[3] = 1682330232;
  v26[4] = -549034388;
  v26[5] = 591827041;
  v26[6] = 88197970;
  v17 = (void (__stdcall *)(__int128 *))sub_10278410();
  result = sub_102907A0();
  if ( result == 1 )
  {
    v3 = (wchar_t *)sub_1027C230((int)v27, nullptr, nullptr, 0);
    v4 = sub_1027C230((int)v25, nullptr, nullptr, 0);
    v21 = sub_10290830(nullptr, v3, (int)v4);
    sub_1027BC80(v3);
    sub_1027BC80(v4);
    v5 = v21;
    if ( v21 != 0 )
    {
      v6 = (*(int (__stdcall **)(int, int, int, int *, int *, int))(*(_DWORD *)v21 + 16))(v21, -1, 1, &v24, &v20, a2);
      v19 = sub_1027C230((int)v28, nullptr, nullptr, 0);
      v18 = sub_1027C230((int)v26, nullptr, nullptr, 0);
      while ( v6 == 0 )
      {
        v16 = *(_OWORD *)sub_1028FC10(&v14, v24, (int)v19);
        v15 = *(VARIANTARG *)sub_1028FC10(&v13, v24, (int)v18);
        if ( (_WORD)v16 != 1 )
        {
          sub_102621A0((_WORD *)DWORD2(v16));
          sub_10263C20((unsigned __int16 *)DWORD2(v16));
          if ( v15.vt != 1 && sub_10263480(v15.bstrVal) == 0 )
          {
            v7 = (wchar_t *)DWORD2(v16);
            if ( DWORD2(v16) != 0 )
            {
              v8 = 0;
              v22 = 0;
              if ( dword_104DE2D8 > 0 )
              {
                v23 = &word_1053F3C0;
                do
                {
                  v9 = sub_1027AFE0(v7);
                  v10 = 0;
                  if ( v9 != 0 )
                  {
                    v11 = v23;
                    while ( *v11 == v7[v10] )
                    {
                      ++v10;
                      ++v11;
                      if ( v10 >= v9 )
                        goto LABEL_18;
                    }
                    v8 = v22;
                  }
                  v23 += 40;
                  v22 = ++v8;
                }
                while ( v8 < dword_104DE2D8 );
              }
            }
            sub_10282ED0(v7, 0);
LABEL_18:
            if ( v15.vt != 1 )
              VariantClear(&v15);
            v17(&v16);
            v5 = v21;
          }
          if ( (unsigned __int16)word_104DE440 >= 4u )
            break;
          v6 = (*(int (__stdcall **)(int, int, int, int *, int *))(*(_DWORD *)v5 + 16))(v5, -1, 1, &v24, &v20);
        }
      }
      sub_1027BC80(v19);
      sub_1027BC80(v18);
      if ( v24 != 0 )
        (*(void (__thiscall **)(int, int))(*(_DWORD *)v24 + 8))(v24, v24);
      (*(void (**)(void))(*(_DWORD *)v5 + 8))();
    }
    return sub_10290920();
  }
  return result;
}
