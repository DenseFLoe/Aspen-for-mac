int __stdcall sub_10263090(int a1)
{
  int v1; // esi
  _DWORD *v2; // eax
  wint_t *v3; // eax
  wint_t *v4; // ebx
  int v5; // eax
  wint_t v6; // di
  wint_t v7; // si
  int j; // [esp+10h] [ebp-A1Ch]
  unsigned int v10; // [esp+14h] [ebp-A18h]
  wint_t *Block; // [esp+18h] [ebp-A14h]
  _DWORD *i; // [esp+1Ch] [ebp-A10h]
  int v13; // [esp+20h] [ebp-A0Ch]
  int v14; // [esp+24h] [ebp-A08h]
  _DWORD v15[4]; // [esp+28h] [ebp-A04h] BYREF
  __int16 v16; // [esp+38h] [ebp-9F4h]
  _BYTE v17[238]; // [esp+3Ah] [ebp-9F2h] BYREF
  int v18; // [esp+128h] [ebp-904h]
  int v19; // [esp+12Ch] [ebp-900h]
  int v20; // [esp+130h] [ebp-8FCh]
  int v21; // [esp+134h] [ebp-8F8h]
  __int16 v22; // [esp+138h] [ebp-8F4h]
  _BYTE v23[238]; // [esp+13Ah] [ebp-8F2h] BYREF
  int v24; // [esp+228h] [ebp-804h]
  int v25; // [esp+22Ch] [ebp-800h]
  int v26; // [esp+230h] [ebp-7FCh]
  int v27; // [esp+234h] [ebp-7F8h]
  __int16 v28; // [esp+238h] [ebp-7F4h]
  _BYTE v29[238]; // [esp+23Ah] [ebp-7F2h] BYREF
  int v30; // [esp+328h] [ebp-704h]
  int v31; // [esp+32Ch] [ebp-700h]
  int v32; // [esp+330h] [ebp-6FCh]
  int v33; // [esp+334h] [ebp-6F8h]
  __int16 v34; // [esp+338h] [ebp-6F4h]
  _BYTE v35[238]; // [esp+33Ah] [ebp-6F2h] BYREF
  int v36; // [esp+428h] [ebp-604h]
  int v37; // [esp+42Ch] [ebp-600h]
  int v38; // [esp+430h] [ebp-5FCh]
  int v39; // [esp+434h] [ebp-5F8h]
  __int16 v40; // [esp+438h] [ebp-5F4h]
  _BYTE v41[238]; // [esp+43Ah] [ebp-5F2h] BYREF
  int v42; // [esp+528h] [ebp-504h]
  int v43; // [esp+52Ch] [ebp-500h]
  int v44; // [esp+530h] [ebp-4FCh]
  int v45; // [esp+534h] [ebp-4F8h]
  __int16 v46; // [esp+538h] [ebp-4F4h]
  _BYTE v47[238]; // [esp+53Ah] [ebp-4F2h] BYREF
  int v48; // [esp+628h] [ebp-404h]
  int v49; // [esp+62Ch] [ebp-400h]
  int v50; // [esp+630h] [ebp-3FCh]
  int v51; // [esp+634h] [ebp-3F8h]
  __int16 v52; // [esp+638h] [ebp-3F4h]
  _BYTE v53[238]; // [esp+63Ah] [ebp-3F2h] BYREF
  int v54; // [esp+728h] [ebp-304h]
  int v55; // [esp+72Ch] [ebp-300h]
  int v56; // [esp+730h] [ebp-2FCh]
  int v57; // [esp+734h] [ebp-2F8h]
  __int16 v58; // [esp+738h] [ebp-2F4h]
  _BYTE v59[238]; // [esp+73Ah] [ebp-2F2h] BYREF
  int v60; // [esp+828h] [ebp-204h]
  int v61; // [esp+82Ch] [ebp-200h]
  int v62; // [esp+830h] [ebp-1FCh]
  int v63; // [esp+834h] [ebp-1F8h]
  __int16 v64; // [esp+838h] [ebp-1F4h]
  _BYTE v65[238]; // [esp+83Ah] [ebp-1F2h] BYREF
  int v66; // [esp+928h] [ebp-104h]
  int v67; // [esp+92Ch] [ebp-100h]
  int v68; // [esp+930h] [ebp-FCh]
  int v69; // [esp+934h] [ebp-F8h]
  __int16 v70; // [esp+938h] [ebp-F4h]
  _BYTE v71[238]; // [esp+93Ah] [ebp-F2h] BYREF

  v1 = a1;
  v15[0] = -463936541;
  v15[1] = 541519854;
  v15[2] = 2135306868;
  v15[3] = 541521784;
  v16 = -29966;
  memset(v17, 0, sizeof(v17));
  v18 = -463936541;
  v19 = -616108050;
  v20 = 541522036;
  v21 = 541521784;
  v22 = -13326;
  memset(v23, 0, sizeof(v23));
  v24 = -463936541;
  v25 = -616108050;
  v26 = -12144012;
  v27 = 541521784;
  v28 = -7182;
  memset(v29, 0, sizeof(v29));
  v30 = -463936541;
  v31 = 2135355374;
  v32 = 541491828;
  v33 = 541521784;
  v34 = -13326;
  memset(v35, 0, sizeof(v35));
  v36 = -463936541;
  v37 = -1505300498;
  v38 = -616105868;
  v39 = 541521784;
  v40 = 26082;
  memset(v41, 0, sizeof(v41));
  v42 = -463936541;
  v43 = 1061613550;
  v44 = 541518708;
  v45 = 541521784;
  v46 = 30194;
  memset(v47, 0, sizeof(v47));
  v48 = -463936541;
  v49 = 1917251566;
  v50 = 541487732;
  v51 = 541521784;
  v52 = 31474;
  memset(v53, 0, sizeof(v53));
  v54 = -463936541;
  v55 = 541519854;
  v56 = 541522036;
  v57 = 155645816;
  v58 = 27122;
  memset(v59, 0, sizeof(v59));
  v60 = -463936541;
  v61 = -817434642;
  v62 = -12173452;
  v63 = 541521784;
  v64 = 14578;
  memset(v65, 0, sizeof(v65));
  v66 = -463936541;
  v67 = -616108050;
  v68 = -12129420;
  v69 = 541521784;
  v70 = -3854;
  memset(v71, 0, sizeof(v71));
  if ( a1 != 0 )
  {
    v2 = v15;
    v13 = 0;
    for ( i = v15; ; i += 64 )
    {
      v3 = (wint_t *)sub_1027C230(v2, 0, 0, 0);
      v4 = v3;
      Block = v3;
      if ( v3 == nullptr )
        break;
      v10 = sub_1027AFE0(v3);
      v14 = 0;
      if ( v10 == 0 )
      {
LABEL_11:
        sub_1027BC80(Block);
        return 1;
      }
      v5 = v1 - (_DWORD)v4;
      for ( j = v1 - (_DWORD)v4; ; v5 = j )
      {
        v6 = *v4;
        v7 = towupper(*(wint_t *)((char *)v4++ + v5));
        if ( towupper(v6) != v7 )
          break;
        if ( ++v14 >= v10 )
          goto LABEL_11;
      }
      sub_1027BC80(Block);
      v2 = i + 64;
      if ( ++v13 >= 10 )
        return 0;
      v1 = a1;
    }
  }
  return 0;
}
