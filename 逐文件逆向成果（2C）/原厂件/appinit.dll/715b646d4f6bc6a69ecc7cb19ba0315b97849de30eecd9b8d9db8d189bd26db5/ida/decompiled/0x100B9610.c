__int16 __cdecl sub_100B9610(int a1, int a2, char a3, char *a4, unsigned int a5, int a6, size_t Size, _DWORD *a8)
{
  __int16 result; // ax
  unsigned int v10; // ebp
  int v11; // esi
  char v12; // al
  char v13; // cl
  char v14; // dl
  char v15; // al
  char v16; // al
  int v17; // edi
  unsigned int i; // eax
  char v19; // dl
  char v20; // dl
  unsigned int j; // eax
  char v22; // cl
  char v23; // cl
  unsigned int k; // eax
  char v25; // dl
  char v26; // dl
  int v27; // ebp
  __int16 v28; // si
  int v29; // esi
  __int16 v30; // bx
  size_t v31; // esi
  unsigned int v32; // ecx
  _BYTE *v33; // eax
  int v34; // [esp+10h] [ebp-124h] BYREF
  int v35; // [esp+14h] [ebp-120h]
  unsigned int v36; // [esp+18h] [ebp-11Ch]
  _DWORD *v37; // [esp+1Ch] [ebp-118h] BYREF
  int v38; // [esp+20h] [ebp-114h] BYREF
  _DWORD v39[22]; // [esp+24h] [ebp-110h] BYREF
  int v40; // [esp+7Ch] [ebp-B8h]
  int Val; // [esp+80h] [ebp-B4h]
  int v42; // [esp+84h] [ebp-B0h]
  _DWORD v43[22]; // [esp+88h] [ebp-ACh] BYREF
  _BYTE v44[80]; // [esp+E0h] [ebp-54h] BYREF

  v35 = a1;
  Val = a6;
  v37 = a8;
  v34 = 0;
  memset(v39, 0, sizeof(v39));
  memset(v44, 0, sizeof(v44));
  *a8 = 0;
  if ( a5 > 0x3A )
    return 7440;
  if ( a5 == 0 )
    a4 = v44;
  v39[0] = *(_DWORD *)(a1 + 44);
  v38 = 0;
  memset(v43, 0, sizeof(v43));
  v43[0] = v39[0];
  result = sub_100B8B80(2228244, (int)v43, 88, (int)v43, 0, (int)&v38);
  if ( (_BYTE)result == 0 )
  {
    v10 = ((a5 + 8) >> 4) + 1;
    v38 = (*(_BYTE *)a1 & 0x10) != 0 ? 2228256 : 2228236;
    if ( (((_BYTE)a5 - 8) & 0xF) == 0 || a5 == 58 )
      v10 = (a5 + 8) >> 4;
    if ( v10 <= 4 )
    {
      if ( a2 == 51 )
      {
        v36 = 2;
      }
      else
      {
        v36 = 3;
        if ( a2 != 1 )
          v36 = v10;
      }
      v40 = 16 * v36 + 8;
      v11 = 16 * v10 + 8;
      v39[1] = v11;
      LOBYTE(v39[2]) = 8;
      sub_100B8900((_BYTE *)&v39[3] + 2, 2u);
      v12 = *a4;
      LOBYTE(v39[4]) = a2;
      v13 = a4[1];
      BYTE1(v39[4]) = a3;
      v14 = a4[2];
      BYTE2(v39[4]) = v12;
      v15 = a4[3];
      HIBYTE(v39[4]) = v13;
      LOBYTE(v39[5]) = v14;
      BYTE1(v39[5]) = v15;
      sub_100B8900((_BYTE *)&v39[5] + 2, 2u);
      if ( a5 <= 4 )
      {
        sub_100B8900(&v39[6], 16 * v10 - 11);
      }
      else
      {
        memmove(&v39[6], a4 + 4, a5 - 4);
        if ( (int)(v11 - a5 - 15) > 0 )
          sub_100B8900((_BYTE *)&v39[5] + a5, v11 - a5 - 15);
      }
      LOBYTE(v42) = *((_BYTE *)&v39[1] + v11);
      if ( a5 <= 4 )
        v16 = 0;
      else
        v16 = a5 - 4;
      *((_BYTE *)&v39[1] + v11 + 1) = v16;
      *((_BYTE *)&v39[1] + v11 + 2) = BYTE2(v39[5]);
      *((_BYTE *)&v39[1] + v11 + 3) = HIBYTE(v39[5]);
      switch ( v10 )
      {
        case 1u:
          v17 = v35;
          goto LABEL_33;
        case 2u:
          v17 = v35;
          goto LABEL_29;
        case 3u:
          v17 = v35;
          goto LABEL_25;
        case 4u:
          v17 = v35;
          sub_100B8100(*(_DWORD *)(v35 + 48), &v39[16]);
          for ( i = 0; i < 4; ++i )
          {
            v19 = BYTE1(v39[i + 12]);
            LOBYTE(v39[i + 16]) ^= LOBYTE(v39[i + 12]);
            BYTE1(v39[i + 16]) ^= v19;
            v20 = HIBYTE(v39[i + 12]);
            BYTE2(v39[i + 16]) ^= BYTE2(v39[i + 12]);
            HIBYTE(v39[i + 16]) ^= v20;
          }
LABEL_25:
          sub_100B8100(*(_DWORD *)(v17 + 48), &v39[12]);
          for ( j = 0; j < 4; ++j )
          {
            v22 = BYTE1(v39[j + 8]);
            LOBYTE(v39[j + 12]) ^= LOBYTE(v39[j + 8]);
            BYTE1(v39[j + 12]) ^= v22;
            v23 = HIBYTE(v39[j + 8]);
            BYTE2(v39[j + 12]) ^= BYTE2(v39[j + 8]);
            HIBYTE(v39[j + 12]) ^= v23;
          }
LABEL_29:
          sub_100B8100(*(_DWORD *)(v17 + 48), &v39[8]);
          for ( k = 0; k < 4; ++k )
          {
            v25 = BYTE1(v39[k + 4]);
            LOBYTE(v39[k + 8]) ^= LOBYTE(v39[k + 4]);
            BYTE1(v39[k + 8]) ^= v25;
            v26 = HIBYTE(v39[k + 4]);
            BYTE2(v39[k + 8]) ^= BYTE2(v39[k + 4]);
            HIBYTE(v39[k + 8]) ^= v26;
          }
LABEL_33:
          sub_100B8100(*(_DWORD *)(v17 + 48), &v39[4]);
          sub_100F3EE0(&v39[2]);
          v27 = Val;
          if ( Val == 0 )
          {
            v28 = sub_100B8B80(v38, (int)v39, 88, 0, 0, (int)&v34);
            memset(v43, 0, sizeof(v43));
            v43[0] = *(_DWORD *)(v17 + 44);
            sub_100B8B80(2228248, (int)v43, 88, (int)v43, 0, (int)&v37);
            return v28;
          }
          v29 = v40;
          v30 = sub_100B8B80(v38, (int)v39, 88, (int)v44, v40, (int)&v34);
          if ( (_BYTE)v30 != 0 )
            goto LABEL_36;
          if ( v34 == v29 )
          {
            v30 = sub_100B91C0(v44, *(_DWORD *)(v17 + 48), v36, v42);
            if ( (_BYTE)v30 == 0 )
            {
              v31 = Size;
              *v37 = Size;
              v32 = 0;
              v33 = (_BYTE *)v27;
              do
              {
                if ( v31 == 0 )
                  break;
                *v33 = v44[(_DWORD)v33 + 2 - v27];
                ++v32;
                ++v33;
                --v31;
              }
              while ( v32 < 4 );
              memmove((void *)(v27 + 4), &v44[8], v31);
              v17 = v35;
            }
LABEL_36:
            memset(v43, 0, sizeof(v43));
            v43[0] = *(_DWORD *)(v17 + 44);
            sub_100B8B80(2228248, (int)v43, 88, (int)v43, 0, (int)&v37);
            result = v30;
          }
          else
          {
            sub_100B8EF0(*(_DWORD *)(v17 + 44));
            result = 7437;
          }
          break;
        default:
          return 7440;
      }
      return result;
    }
    return 7440;
  }
  return result;
}
