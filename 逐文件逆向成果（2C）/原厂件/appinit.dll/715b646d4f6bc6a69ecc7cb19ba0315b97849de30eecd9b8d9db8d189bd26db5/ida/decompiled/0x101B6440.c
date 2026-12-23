void __cdecl sub_101B6440(
        int a1,
        int a2,
        int a3,
        unsigned int a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        unsigned __int8 *a8,
        int a9)
{
  unsigned int v9; // esi
  unsigned __int8 *v10; // edi
  int v11; // ebx
  unsigned int v12; // eax
  int v13; // edx
  int v14; // edi
  int v15; // ebp
  unsigned int v16; // eax
  int v17; // ebp
  int v18; // ecx
  int v19; // edx
  int v20; // ecx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // edx
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // ecx
  int v29; // edi
  int v30; // ebx
  unsigned __int16 v31; // ax
  unsigned __int8 v32; // dh
  unsigned __int8 v33; // ch
  unsigned __int8 v34; // cl
  int v35; // edi
  int v36; // ebp
  int v37; // ecx
  int v38; // ebp
  int v39; // ecx
  int v40; // eax
  int v41; // eax
  int v42; // eax
  int v43; // edx
  int v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // ebx
  unsigned __int16 v48; // ax
  unsigned __int8 v49; // dh
  unsigned __int8 v50; // ch
  unsigned __int8 v51; // cl
  int v52; // eax
  int v53; // ecx
  int v54; // edi
  _BYTE v55[3]; // [esp+7h] [ebp-2Dh]
  unsigned __int8 v56; // [esp+7h] [ebp-2Dh]
  unsigned __int8 v57; // [esp+8h] [ebp-2Ch]
  unsigned __int8 v58; // [esp+9h] [ebp-2Bh]
  int v59; // [esp+Ch] [ebp-28h]
  int v60; // [esp+10h] [ebp-24h]
  int v61; // [esp+10h] [ebp-24h]
  int v62; // [esp+14h] [ebp-20h]
  int v63; // [esp+1Ch] [ebp-18h] BYREF
  int v64; // [esp+20h] [ebp-14h]
  int Src; // [esp+24h] [ebp-10h] BYREF
  int v66; // [esp+28h] [ebp-Ch]
  int v67; // [esp+2Ch] [ebp-8h]
  int v68; // [esp+30h] [ebp-4h]
  unsigned int v69; // [esp+44h] [ebp+10h]
  unsigned int v70; // [esp+44h] [ebp+10h]

  v9 = (unsigned int)(a3 + 7) >> 3;
  if ( a3 <= 64 )
  {
    v10 = a8 + 1;
    v11 = (a8[3] << 24) | (a8[2] << 16) | (a8[1] << 8) | *a8;
    v12 = a4;
    v13 = *((_DWORD *)a8 + 1);
    v59 = v13;
    if ( a9 != 0 )
    {
      if ( a4 >= v9 )
      {
        v14 = a2;
        v15 = a1;
        do
        {
          v69 = v12 - v9;
          v63 = v11;
          v64 = v13;
          sub_101B4D80(&v63, a5, a6, a7);
          v16 = v9 - 1;
          v17 = v9 + v15;
          v18 = 0;
          v19 = 0;
          switch ( v9 )
          {
            case 1u:
              goto LABEL_13;
            case 2u:
              goto LABEL_12;
            case 3u:
              goto LABEL_11;
            case 4u:
              goto LABEL_10;
            case 5u:
              goto LABEL_9;
            case 6u:
              goto LABEL_8;
            case 7u:
              goto LABEL_7;
            case 8u:
              v20 = *(unsigned __int8 *)--v17;
              v18 = v20 << 24;
LABEL_7:
              v21 = *(unsigned __int8 *)--v17;
              v18 |= v21 << 16;
LABEL_8:
              v22 = *(unsigned __int8 *)--v17;
              v18 |= v22 << 8;
LABEL_9:
              v23 = *(unsigned __int8 *)--v17;
              v18 |= v23;
LABEL_10:
              v24 = *(unsigned __int8 *)--v17;
              v19 = v24 << 24;
LABEL_11:
              v25 = *(unsigned __int8 *)--v17;
              v19 |= v25 << 16;
LABEL_12:
              v26 = *(unsigned __int8 *)--v17;
              v19 |= v26 << 8;
LABEL_13:
              v27 = *(unsigned __int8 *)--v17;
              v19 |= v27;
              v16 = v9 - 1;
              break;
            default:
              break;
          }
          v13 = v63 ^ v19;
          v28 = v64 ^ v18;
          v15 = v9 + v17;
          v29 = v9 + v14;
          switch ( v16 )
          {
            case 0u:
              goto LABEL_22;
            case 1u:
              goto LABEL_21;
            case 2u:
              goto LABEL_20;
            case 3u:
              goto LABEL_19;
            case 4u:
              goto LABEL_18;
            case 5u:
              goto LABEL_17;
            case 6u:
              goto LABEL_16;
            case 7u:
              *(_BYTE *)--v29 = HIBYTE(v28);
LABEL_16:
              *(_BYTE *)--v29 = BYTE2(v28);
LABEL_17:
              *(_BYTE *)--v29 = BYTE1(v28);
LABEL_18:
              *(_BYTE *)--v29 = v28;
LABEL_19:
              *(_BYTE *)--v29 = HIBYTE(v13);
LABEL_20:
              *(_BYTE *)--v29 = BYTE2(v13);
LABEL_21:
              *(_BYTE *)--v29 = BYTE1(v13);
LABEL_22:
              *(_BYTE *)--v29 = v13;
              break;
            default:
              break;
          }
          v14 = v9 + v29;
          if ( a3 == 32 )
          {
            v11 = v59;
          }
          else if ( a3 == 64 )
          {
            v11 = v13;
            v13 = v28;
          }
          else
          {
            Src = v11;
            v66 = v59;
            v67 = v13;
            v68 = v28;
            v30 = a3 % 8;
            memmove(&Src, (char *)&Src + a3 / 8, (a3 % 8 != 0) + 8);
            HIBYTE(v31) = BYTE1(Src);
            v32 = HIBYTE(Src);
            if ( a3 % 8 != 0 )
            {
              LOBYTE(Src) = (BYTE1(Src) >> (8 - v30)) | ((_BYTE)Src << v30);
              HIBYTE(v31) = (BYTE2(Src) >> (8 - v30)) | (BYTE1(Src) << v30);
              v33 = (HIBYTE(Src) >> (8 - v30)) | (BYTE2(Src) << v30);
              BYTE1(Src) = HIBYTE(v31);
              BYTE2(Src) = v33;
              v32 = ((unsigned __int8)v66 >> (8 - v30)) | (HIBYTE(Src) << v30);
              HIBYTE(Src) = v32;
              v55[0] = (BYTE1(v66) >> (8 - v30)) | ((_BYTE)v66 << v30);
              v55[1] = (BYTE2(v66) >> (8 - v30)) | (BYTE1(v66) << v30);
              v55[2] = (HIBYTE(v66) >> (8 - v30)) | (BYTE2(v66) << v30);
              qmemcpy(&v66, v55, 3);
              HIBYTE(v66) = ((unsigned __int8)v67 >> (8 - v30)) | (HIBYTE(v66) << v30);
              v34 = HIBYTE(v66);
            }
            else
            {
              v34 = HIBYTE(v66);
              v33 = BYTE2(Src);
              qmemcpy(v55, &v66, sizeof(v55));
            }
            LOBYTE(v31) = Src;
            v11 = (v32 << 24) | (v33 << 16) | v31;
            v13 = ((v55[2] | (v34 << 8)) << 16) | (v55[1] << 8) | v55[0];
          }
          v12 = v69;
          v59 = v13;
        }
        while ( v69 >= v9 );
LABEL_62:
        v10 = a8 + 1;
      }
    }
    else if ( a4 >= v9 )
    {
      v35 = a2;
      v36 = a1;
      do
      {
        v70 = v12 - v9;
        v63 = v11;
        v64 = v13;
        sub_101B4D80(&v63, a5, a6, a7);
        v37 = 0;
        v13 = 0;
        v38 = v9 + v36;
        v60 = 0;
        v62 = 0;
        switch ( v9 )
        {
          case 1u:
            goto LABEL_43;
          case 2u:
            goto LABEL_42;
          case 3u:
            goto LABEL_41;
          case 4u:
            goto LABEL_40;
          case 5u:
            goto LABEL_39;
          case 6u:
            goto LABEL_38;
          case 7u:
            goto LABEL_37;
          case 8u:
            v39 = *(unsigned __int8 *)--v38;
            v37 = v39 << 24;
LABEL_37:
            v40 = *(unsigned __int8 *)--v38;
            v37 |= v40 << 16;
LABEL_38:
            v41 = *(unsigned __int8 *)--v38;
            v37 |= v41 << 8;
LABEL_39:
            v42 = *(unsigned __int8 *)--v38;
            v37 |= v42;
            v60 = v37;
LABEL_40:
            v43 = *(unsigned __int8 *)--v38;
            v13 = v43 << 24;
LABEL_41:
            v44 = *(unsigned __int8 *)--v38;
            v13 |= v44 << 16;
LABEL_42:
            v45 = *(unsigned __int8 *)--v38;
            v13 |= v45 << 8;
LABEL_43:
            v46 = *(unsigned __int8 *)--v38;
            v13 |= v46;
            v62 = v13;
            break;
          default:
            break;
        }
        v36 = v9 + v38;
        if ( a3 == 32 )
        {
          v11 = v59;
        }
        else if ( a3 == 64 )
        {
          v11 = v13;
          v13 = v37;
        }
        else
        {
          Src = v11;
          v67 = v13;
          v66 = v59;
          v68 = v60;
          v47 = a3 % 8;
          memmove(&Src, (char *)&Src + a3 / 8, (a3 % 8 != 0) + 8);
          HIBYTE(v48) = BYTE1(Src);
          v49 = HIBYTE(Src);
          if ( a3 % 8 != 0 )
          {
            LOBYTE(Src) = (BYTE1(Src) >> (8 - v47)) | ((_BYTE)Src << v47);
            HIBYTE(v48) = (BYTE2(Src) >> (8 - v47)) | (BYTE1(Src) << v47);
            v50 = (HIBYTE(Src) >> (8 - v47)) | (BYTE2(Src) << v47);
            BYTE1(Src) = HIBYTE(v48);
            BYTE2(Src) = v50;
            v49 = ((unsigned __int8)v66 >> (8 - v47)) | (HIBYTE(Src) << v47);
            HIBYTE(Src) = v49;
            v58 = (BYTE1(v66) >> (8 - v47)) | ((_BYTE)v66 << v47);
            LOBYTE(v66) = v58;
            v57 = (BYTE2(v66) >> (8 - v47)) | (BYTE1(v66) << v47);
            BYTE1(v66) = v57;
            v56 = (HIBYTE(v66) >> (8 - v47)) | (BYTE2(v66) << v47);
            BYTE2(v66) = v56;
            HIBYTE(v66) = ((unsigned __int8)v67 >> (8 - v47)) | (HIBYTE(v66) << v47);
            v51 = HIBYTE(v66);
          }
          else
          {
            v51 = HIBYTE(v66);
            v50 = BYTE2(Src);
            v56 = BYTE2(v66);
            v57 = BYTE1(v66);
            v58 = v66;
          }
          LOBYTE(v48) = Src;
          v11 = (v49 << 24) | (v50 << 16) | v48;
          v13 = ((v56 | (v51 << 8)) << 16) | (v57 << 8) | v58;
        }
        v52 = v64 ^ v60;
        v53 = v63 ^ v62;
        v59 = v13;
        v54 = v9 + v35;
        v61 = v64 ^ v60;
        switch ( v9 )
        {
          case 1u:
            goto LABEL_60;
          case 2u:
            goto LABEL_59;
          case 3u:
            goto LABEL_58;
          case 4u:
            goto LABEL_57;
          case 5u:
            goto LABEL_56;
          case 6u:
            goto LABEL_55;
          case 7u:
            goto LABEL_54;
          case 8u:
            *(_BYTE *)--v54 = HIBYTE(v52);
            BYTE2(v52) = BYTE2(v61);
LABEL_54:
            *(_BYTE *)--v54 = BYTE2(v52);
            BYTE1(v52) = BYTE1(v61);
LABEL_55:
            *(_BYTE *)--v54 = BYTE1(v52);
            LOBYTE(v52) = v61;
LABEL_56:
            *(_BYTE *)--v54 = v52;
LABEL_57:
            *(_BYTE *)--v54 = HIBYTE(v53);
LABEL_58:
            *(_BYTE *)--v54 = BYTE2(v53);
LABEL_59:
            *(_BYTE *)--v54 = BYTE1(v53);
LABEL_60:
            *(_BYTE *)--v54 = v53;
            break;
          default:
            break;
        }
        v12 = v70;
        v35 = v9 + v54;
      }
      while ( v70 >= v9 );
      goto LABEL_62;
    }
    *a8 = v11;
    *v10 = BYTE1(v11);
    v10[1] = BYTE2(v11);
    v10[2] = HIBYTE(v11);
    *(_DWORD *)(v10 + 3) = v13;
  }
}
