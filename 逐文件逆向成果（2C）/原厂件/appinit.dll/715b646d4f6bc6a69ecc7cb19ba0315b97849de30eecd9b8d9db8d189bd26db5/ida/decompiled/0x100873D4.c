int __cdecl sub_100873D4(unsigned __int8 *a1, unsigned int a2, int a3)
{
  unsigned int v3; // ecx
  unsigned __int8 *v4; // ebx
  int v5; // edi
  int v6; // esi
  int v7; // ebp
  int v8; // edi
  int v9; // esi
  int v10; // edx
  int v11; // edi
  int v12; // esi
  int v13; // eax
  int v14; // edx
  int v15; // eax
  int v16; // edi
  int v17; // ecx
  int v18; // eax
  int v19; // ecx
  int v20; // ebp
  int v21; // edx
  int v22; // ecx
  int v23; // esi
  int v24; // eax
  int v25; // esi
  int v26; // ecx
  int v27; // edi
  bool v28; // zf
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // edx
  int v33; // esi
  int v34; // edi
  int v35; // esi
  int v36; // eax
  int v37; // edx
  int v38; // edi
  int v39; // eax
  int v40; // esi
  int v41; // ecx
  int v42; // eax
  int v43; // ecx
  int v44; // edi
  int v45; // ebp
  int v46; // ecx
  int v47; // ebp
  int v48; // esi
  int v49; // eax
  int v50; // eax
  int v51; // esi
  int v52; // edx
  int v53; // edi
  int v54; // edx
  int v55; // esi
  int v56; // eax
  int v57; // edi
  int v58; // eax
  int v59; // ecx
  int v60; // eax
  int v61; // edi
  int v62; // ebp
  int v63; // ecx
  int v64; // esi
  int v65; // esi
  int v66; // ecx
  int v67; // edi
  int v68; // edi
  int v69; // edx
  int v70; // esi
  int v71; // edi
  int v72; // ecx
  int v73; // esi
  unsigned int v75; // [esp+1Ch] [ebp+Ch]
  unsigned int v76; // [esp+1Ch] [ebp+Ch]
  unsigned int v77; // [esp+1Ch] [ebp+Ch]

  v3 = a2;
  dword_105238FC = 0;
  v4 = a1;
  v5 = a2 + a3 - 559038737;
  dword_105238F8 = 1;
  v6 = v5;
  v7 = v5;
  if ( ((unsigned __int8)a1 & 3) != 0 )
  {
    if ( ((unsigned __int8)a1 & 1) != 0 )
    {
      if ( a2 <= 0xC )
        goto LABEL_44;
      v77 = (a2 - 13) / 0xC + 1;
      do
      {
        v51 = ((v4[5] + ((v4[6] + (v4[7] << 8)) << 8)) << 8) + v4[4] + v6;
        v52 = ((v4[9] + ((v4[10] + (v4[11] << 8)) << 8)) << 8) + v5 + v4[8];
        v53 = (v7 + *v4 + ((v4[1] + ((v4[2] + (v4[3] << 8)) << 8)) << 8) - v52) ^ __ROL4__(v52, 4);
        v54 = v51 + v52;
        v55 = v51 - v53;
        v56 = v53;
        v57 = v54 + v53;
        v58 = v55 ^ __ROL4__(v56, 6);
        v59 = (v54 - v58) ^ __ROL4__(v58, 8);
        v60 = v57 + v58;
        v61 = v57 - v59;
        v62 = v59;
        v63 = v60 + v59;
        v64 = v61 ^ __ROL4__(v62, 16);
        v7 = v63 + v64;
        v65 = (v60 - v64) ^ __ROR4__(v64, 13);
        v66 = v63 - v65;
        v67 = v65;
        v6 = v7 + v65;
        v4 += 12;
        v5 = v66 ^ __ROL4__(v67, 4);
        v3 = a2 - 12;
        v28 = v77-- == 1;
        a2 -= 12;
      }
      while ( !v28 );
      if ( v3 <= 0xC )
      {
LABEL_44:
        switch ( v3 )
        {
          case 0u:
            return v5;
          case 1u:
            goto LABEL_57;
          case 2u:
            goto LABEL_56;
          case 3u:
            goto LABEL_55;
          case 4u:
            goto LABEL_54;
          case 5u:
            goto LABEL_53;
          case 6u:
            goto LABEL_52;
          case 7u:
            goto LABEL_51;
          case 8u:
            goto LABEL_50;
          case 9u:
            goto LABEL_49;
          case 0xAu:
            goto LABEL_48;
          case 0xBu:
            goto LABEL_47;
          case 0xCu:
            v5 += v4[11] << 24;
LABEL_47:
            v5 += v4[10] << 16;
LABEL_48:
            v5 += v4[9] << 8;
LABEL_49:
            v5 += v4[8];
LABEL_50:
            v6 += v4[7] << 24;
LABEL_51:
            v6 += v4[6] << 16;
LABEL_52:
            v6 += v4[5] << 8;
LABEL_53:
            v6 += v4[4];
LABEL_54:
            v7 += v4[3] << 24;
LABEL_55:
            v7 += v4[2] << 16;
LABEL_56:
            v7 += v4[1] << 8;
LABEL_57:
            v31 = *v4;
LABEL_58:
            v7 += v31;
            break;
          default:
            abort();
        }
      }
    }
    else
    {
      if ( a2 <= 0xC )
        goto LABEL_25;
      v76 = (a2 - 13) / 0xC + 1;
      do
      {
        v32 = v6 + *((unsigned __int16 *)v4 + 2) + (*((unsigned __int16 *)v4 + 3) << 16);
        v33 = (*((unsigned __int16 *)v4 + 5) << 16) + v5 + *((unsigned __int16 *)v4 + 4);
        v34 = (v7 + *(unsigned __int16 *)v4 + (*((unsigned __int16 *)v4 + 1) << 16) - v33) ^ __ROL4__(v33, 4);
        v35 = v32 + v33;
        v36 = v34;
        v37 = v32 - v34;
        v38 = v35 + v34;
        v39 = v37 ^ __ROL4__(v36, 6);
        v40 = v35 - v39;
        v41 = v39;
        v42 = v38 + v39;
        v43 = v40 ^ __ROL4__(v41, 8);
        v44 = v38 - v43;
        v45 = v43;
        v46 = v42 + v43;
        v47 = v44 ^ __ROL4__(v45, 16);
        v48 = (v42 - v47) ^ __ROR4__(v47, 13);
        v7 = v46 + v47;
        v5 = (v46 - v48) ^ __ROL4__(v48, 4);
        v3 = a2 - 12;
        v6 = v7 + v48;
        v4 += 12;
        v28 = v76-- == 1;
        a2 -= 12;
      }
      while ( !v28 );
      if ( v3 <= 0xC )
      {
LABEL_25:
        switch ( v3 )
        {
          case 0u:
            return v5;
          case 1u:
            goto LABEL_57;
          case 2u:
            goto LABEL_39;
          case 3u:
            v7 += v4[2] << 16;
LABEL_39:
            v31 = *(unsigned __int16 *)v4;
            goto LABEL_58;
          case 4u:
            goto LABEL_29;
          case 5u:
            v50 = v4[4];
            goto LABEL_36;
          case 6u:
            goto LABEL_35;
          case 7u:
            v6 += v4[6] << 16;
LABEL_35:
            v50 = *((unsigned __int16 *)v4 + 2);
LABEL_36:
            v6 += v50;
            goto LABEL_29;
          case 8u:
            break;
          case 9u:
            v49 = v4[8];
            goto LABEL_32;
          case 0xAu:
            goto LABEL_31;
          case 0xBu:
            v5 += v4[10] << 16;
LABEL_31:
            v49 = *((unsigned __int16 *)v4 + 4);
LABEL_32:
            v5 += v49;
            break;
          case 0xCu:
            v5 += (*((unsigned __int16 *)v4 + 5) << 16) + *((unsigned __int16 *)v4 + 4);
            break;
          default:
            abort();
        }
        v6 += (*((unsigned __int16 *)v4 + 3) << 16) + *((unsigned __int16 *)v4 + 2);
LABEL_29:
        v7 += (*((unsigned __int16 *)v4 + 1) << 16) + *(unsigned __int16 *)v4;
      }
    }
  }
  else
  {
    if ( a2 <= 0xC )
      goto LABEL_6;
    v75 = (a2 - 13) / 0xC + 1;
    do
    {
      v8 = *((_DWORD *)v4 + 2) + v5;
      v9 = *((_DWORD *)v4 + 1) + v6;
      v10 = (*(_DWORD *)v4 + v7 - v8) ^ __ROL4__(v8, 4);
      v11 = v9 + v8;
      v12 = v9 - v10;
      v13 = v10;
      v14 = v11 + v10;
      v15 = v12 ^ __ROL4__(v13, 6);
      v16 = v11 - v15;
      v17 = v15;
      v18 = v14 + v15;
      v19 = v16 ^ __ROL4__(v17, 8);
      v20 = __ROL4__(v19, 16);
      v21 = v14 - v19;
      v22 = v18 + v19;
      v23 = v21 ^ v20;
      v24 = v18 - (v21 ^ v20);
      v7 = v22 + (v21 ^ v20);
      v25 = v24 ^ __ROR4__(v23, 13);
      v26 = v22 - v25;
      v27 = v25;
      v6 = v7 + v25;
      v4 += 12;
      v5 = v26 ^ __ROL4__(v27, 4);
      v3 = a2 - 12;
      v28 = v75-- == 1;
      a2 -= 12;
    }
    while ( !v28 );
    if ( v3 <= 0xC )
    {
LABEL_6:
      switch ( v3 )
      {
        case 0u:
          return v5;
        case 1u:
          goto LABEL_57;
        case 2u:
          goto LABEL_39;
        case 3u:
          v31 = *(_DWORD *)v4 & 0xFFFFFF;
          goto LABEL_58;
        case 4u:
          goto LABEL_10;
        case 5u:
          v30 = v4[4];
          goto LABEL_16;
        case 6u:
          v30 = *((unsigned __int16 *)v4 + 2);
          goto LABEL_16;
        case 7u:
          v30 = *((_DWORD *)v4 + 1) & 0xFFFFFF;
LABEL_16:
          v6 += v30;
          goto LABEL_10;
        case 8u:
          break;
        case 9u:
          v29 = v4[8];
          goto LABEL_12;
        case 0xAu:
          v29 = *((unsigned __int16 *)v4 + 4);
          goto LABEL_12;
        case 0xBu:
          v29 = *((_DWORD *)v4 + 2) & 0xFFFFFF;
LABEL_12:
          v5 += v29;
          break;
        case 0xCu:
          v5 += *((_DWORD *)v4 + 2);
          break;
        default:
          abort();
      }
      v6 += *((_DWORD *)v4 + 1);
LABEL_10:
      v7 += *(_DWORD *)v4;
    }
  }
  v68 = (v6 ^ v5) - __ROL4__(v6, 14);
  v69 = (v7 ^ v68) - __ROL4__(v68, 11);
  v70 = (v69 ^ v6) - __ROR4__(v69, 7);
  v71 = (v70 ^ v68) - __ROL4__(v70, 16);
  v72 = (v69 ^ v71) - __ROL4__(v71, 4);
  v73 = (v72 ^ v70) - __ROL4__(v72, 14);
  return (v73 ^ v71) - __ROR4__(v73, 8);
}
