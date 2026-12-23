unsigned int __cdecl sub_101B53A0(
        unsigned __int8 *a1,
        int a2,
        int a3,
        unsigned int a4,
        _DWORD *a5,
        unsigned __int8 *a6,
        int a7)
{
  unsigned int result; // eax
  unsigned int v8; // esi
  unsigned __int8 *v9; // edi
  unsigned int v10; // ebx
  unsigned int v11; // ecx
  int v12; // ebp
  unsigned __int8 *v13; // edi
  int v14; // eax
  unsigned int v15; // eax
  unsigned __int8 *v16; // edi
  int v17; // edx
  int v18; // ecx
  int v19; // edx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // ecx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // ecx
  int v28; // edx
  int v29; // ebp
  int v30; // ebp
  int v31; // edi
  int v32; // eax
  int v33; // edx
  unsigned __int8 *v34; // ecx
  int v35; // edx
  unsigned __int8 *v36; // ecx
  int v37; // eax
  int v38; // edx
  int v39; // eax
  int v40; // eax
  int v41; // eax
  int v42; // edx
  int v43; // eax
  int v44; // eax
  int v45; // eax
  int v46; // edx
  int v47; // ecx
  int v48; // ebp
  int v49; // [esp+8h] [ebp-34h]
  int v50; // [esp+Ch] [ebp-30h]
  int v51; // [esp+10h] [ebp-2Ch]
  int v52; // [esp+14h] [ebp-28h]
  unsigned __int8 *v53; // [esp+18h] [ebp-24h]
  int v54; // [esp+1Ch] [ebp-20h]
  int v55; // [esp+24h] [ebp-18h] BYREF
  unsigned int v56; // [esp+28h] [ebp-14h]
  int Src; // [esp+2Ch] [ebp-10h] BYREF
  unsigned int v58; // [esp+30h] [ebp-Ch]
  int v59; // [esp+34h] [ebp-8h]
  int v60; // [esp+38h] [ebp-4h]
  unsigned int v61; // [esp+4Ch] [ebp+10h]
  unsigned int v62; // [esp+4Ch] [ebp+10h]

  v50 = a3 / 8;
  result = a3 + 7;
  v8 = (a3 + 7) / 8;
  v52 = a3 % 8;
  if ( (unsigned int)(a3 - 1) <= 0x3F )
  {
    v9 = a6 + 1;
    v49 = (a6[3] << 24) | (a6[2] << 16) | (a6[1] << 8) | *a6;
    v10 = *((_DWORD *)a6 + 1);
    v11 = a4;
    if ( a7 != 0 )
    {
      if ( a4 >= v8 )
      {
        v12 = a2;
        v13 = a1;
        v14 = (a6[3] << 24) | (a6[2] << 16) | (a6[1] << 8) | *a6;
        do
        {
          v55 = v14;
          v61 = v11 - v8;
          v56 = v10;
          sub_101B2DF0(&v55, a5, 1);
          v15 = v8 - 1;
          v16 = &v13[v8];
          v17 = 0;
          v18 = 0;
          switch ( v8 )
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
              v19 = *--v16;
              v17 = v19 << 24;
LABEL_7:
              v20 = *--v16;
              v17 |= v20 << 16;
LABEL_8:
              v21 = *--v16;
              v17 |= v21 << 8;
LABEL_9:
              v22 = *--v16;
              v17 |= v22;
LABEL_10:
              v23 = *--v16;
              v18 = v23 << 24;
LABEL_11:
              v24 = *--v16;
              v18 |= v24 << 16;
LABEL_12:
              v25 = *--v16;
              v18 |= v25 << 8;
LABEL_13:
              v26 = *--v16;
              v18 |= v26;
              v15 = v8 - 1;
              break;
            default:
              break;
          }
          v27 = v55 ^ v18;
          v28 = v56 ^ v17;
          v13 = &v16[v8];
          v29 = v8 + v12;
          switch ( v15 )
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
              *(_BYTE *)--v29 = HIBYTE(v27);
LABEL_20:
              *(_BYTE *)--v29 = BYTE2(v27);
LABEL_21:
              *(_BYTE *)--v29 = BYTE1(v27);
LABEL_22:
              *(_BYTE *)--v29 = v27;
              break;
            default:
              break;
          }
          v12 = v8 + v29;
          if ( a3 == 32 )
          {
            v14 = v10;
            v10 = v27;
          }
          else if ( a3 == 64 )
          {
            v14 = v27;
            v10 = v28;
          }
          else
          {
            Src = v49;
            v58 = v10;
            v59 = v27;
            v60 = v28;
            if ( v52 != 0 )
            {
              LOBYTE(Src) = (*((_BYTE *)&Src + v50) << v52) | (*((_BYTE *)&Src + v50 + 1) >> (8 - v52));
              BYTE1(Src) = (*((_BYTE *)&Src + v50 + 1) << v52) | (*((_BYTE *)&Src + v50 + 2) >> (8 - v52));
              BYTE2(Src) = (*((_BYTE *)&Src + v50 + 2) << v52) | (*((_BYTE *)&Src + v50 + 3) >> (8 - v52));
              HIBYTE(Src) = (*((_BYTE *)&Src + v50 + 3) << v52) | (*((_BYTE *)&v58 + v50) >> (8 - v52));
              LOBYTE(v58) = (*((_BYTE *)&v58 + v50 + 1) >> (8 - v52)) | (*((_BYTE *)&v58 + v50) << v52);
              BYTE1(v58) = (*((_BYTE *)&v58 + v50 + 1) << v52) | (*((_BYTE *)&v58 + v50 + 2) >> (8 - v52));
              BYTE2(v58) = (*((_BYTE *)&v58 + v50 + 2) << v52) | (*((_BYTE *)&v58 + v50 + 3) >> (8 - v52));
              HIBYTE(v58) = (*((_BYTE *)&v58 + v50 + 3) << v52) | (*((_BYTE *)&v59 + v50) >> (8 - v52));
            }
            else
            {
              memmove(&Src, (char *)&Src + v50, 8u);
            }
            v14 = Src;
            v10 = v58;
          }
          v11 = v61;
          v49 = v14;
        }
        while ( v61 >= v8 );
LABEL_63:
        v9 = a6 + 1;
      }
    }
    else if ( a4 >= v8 )
    {
      v30 = a2;
      v31 = (a6[3] << 24) | (a6[2] << 16) | (a6[1] << 8) | *a6;
      v53 = a1;
      do
      {
        v62 = v11 - v8;
        v55 = v31;
        v56 = v10;
        sub_101B2DF0(&v55, a5, 1);
        v32 = 0;
        v33 = 0;
        v34 = &v53[v8];
        v51 = 0;
        v54 = 0;
        switch ( v8 )
        {
          case 1u:
            goto LABEL_44;
          case 2u:
            goto LABEL_43;
          case 3u:
            goto LABEL_42;
          case 4u:
            goto LABEL_41;
          case 5u:
            v38 = 0;
            goto LABEL_40;
          case 6u:
            v40 = *--v34;
            v38 = v40 << 8;
            goto LABEL_40;
          case 7u:
            v39 = *(v34 - 1);
            v34 -= 2;
            v38 = (*v34 << 8) | (v39 << 16);
            goto LABEL_40;
          case 8u:
            v35 = *(v34 - 1);
            v36 = v34 - 2;
            v37 = *v36 << 16;
            v34 = v36 - 1;
            v38 = (*v34 << 8) | v37 | (v35 << 24);
LABEL_40:
            v41 = *--v34;
            v51 = v41 | v38;
LABEL_41:
            v42 = *--v34;
            v33 = v42 << 24;
LABEL_42:
            v43 = *--v34;
            v33 |= v43 << 16;
LABEL_43:
            v44 = *--v34;
            v33 |= v44 << 8;
LABEL_44:
            v45 = *--v34;
            v33 |= v45;
            v32 = v51;
            v54 = v33;
            break;
          default:
            break;
        }
        v53 = &v34[v8];
        if ( a3 == 32 )
        {
          v49 = v10;
          v31 = v10;
          v10 = v33;
        }
        else if ( a3 == 64 )
        {
          v49 = v33;
          v10 = v32;
          v31 = v33;
        }
        else
        {
          v60 = v32;
          Src = v49;
          v58 = v10;
          v59 = v33;
          if ( v52 != 0 )
          {
            LOBYTE(Src) = (*((_BYTE *)&Src + v50) << v52) | (*((_BYTE *)&Src + v50 + 1) >> (8 - v52));
            BYTE1(Src) = (*((_BYTE *)&Src + v50 + 1) << v52) | (*((_BYTE *)&Src + v50 + 2) >> (8 - v52));
            BYTE2(Src) = (*((_BYTE *)&Src + v50 + 2) << v52) | (*((_BYTE *)&Src + v50 + 3) >> (8 - v52));
            HIBYTE(Src) = (*((_BYTE *)&Src + v50 + 3) << v52) | (*((_BYTE *)&v58 + v50) >> (8 - v52));
            LOBYTE(v58) = (*((_BYTE *)&v58 + v50 + 1) >> (8 - v52)) | (*((_BYTE *)&v58 + v50) << v52);
            BYTE1(v58) = (*((_BYTE *)&v58 + v50 + 1) << v52) | (*((_BYTE *)&v58 + v50 + 2) >> (8 - v52));
            BYTE2(v58) = (*((_BYTE *)&v58 + v50 + 2) << v52) | (*((_BYTE *)&v58 + v50 + 3) >> (8 - v52));
            HIBYTE(v58) = (*((_BYTE *)&v58 + v50 + 3) << v52) | (*((_BYTE *)&v59 + v50) >> (8 - v52));
          }
          else
          {
            memmove(&Src, (char *)&Src + v50, 8u);
          }
          v31 = Src;
          v10 = v58;
          v33 = v54;
          v49 = Src;
        }
        v46 = v55 ^ v33;
        v47 = v56 ^ v51;
        v48 = v8 + v30;
        switch ( v8 )
        {
          case 1u:
            goto LABEL_61;
          case 2u:
            goto LABEL_60;
          case 3u:
            goto LABEL_59;
          case 4u:
            goto LABEL_58;
          case 5u:
            goto LABEL_57;
          case 6u:
            goto LABEL_56;
          case 7u:
            goto LABEL_55;
          case 8u:
            *(_BYTE *)--v48 = HIBYTE(v47);
LABEL_55:
            *(_BYTE *)--v48 = BYTE2(v47);
LABEL_56:
            *(_BYTE *)--v48 = BYTE1(v47);
LABEL_57:
            *(_BYTE *)--v48 = v47;
LABEL_58:
            *(_BYTE *)--v48 = HIBYTE(v46);
LABEL_59:
            *(_BYTE *)--v48 = BYTE2(v46);
LABEL_60:
            *(_BYTE *)--v48 = BYTE1(v46);
LABEL_61:
            *(_BYTE *)--v48 = v46;
            break;
          default:
            break;
        }
        v11 = v62;
        v30 = v8 + v48;
      }
      while ( v62 >= v8 );
      goto LABEL_63;
    }
    *a6 = v49;
    *(_WORD *)v9 = *(_WORD *)((char *)&v49 + 1);
    v9[2] = HIBYTE(v49);
    *(_DWORD *)(v9 + 3) = v10;
    return HIWORD(v10);
  }
  return result;
}
