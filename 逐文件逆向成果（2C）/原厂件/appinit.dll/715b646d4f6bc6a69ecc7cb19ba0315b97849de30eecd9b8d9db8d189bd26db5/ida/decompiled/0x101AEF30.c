BOOL __cdecl sub_101AEF30(int a1, int a2, int a3, _DWORD *a4)
{
  unsigned int *v4; // edi
  __m128i **v5; // ebp
  unsigned int *v6; // esi
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  __m128i *v10; // esi
  char *v11; // ebp
  __int64 v12; // rax
  void *v13; // ebx
  int v14; // ecx
  __m128i *v15; // edi
  unsigned __int32 v16; // ebx
  int v17; // ebp
  int v18; // ecx
  char *v19; // edi
  char *v20; // ecx
  unsigned int *v21; // ebp
  int v22; // eax
  unsigned int *v23; // eax
  int v24; // edi
  int v25; // ebx
  unsigned int v26; // ebp
  unsigned int v27; // edx
  __m128i *v28; // eax
  int v29; // esi
  __m128i v30; // xmm1
  __m128i v31; // xmm0
  int v32; // ebp
  __m128i *v33; // ecx
  int v34; // edi
  unsigned int i; // eax
  unsigned int v37; // [esp+Ch] [ebp-3Ch]
  unsigned int v38; // [esp+10h] [ebp-38h]
  char *v39; // [esp+14h] [ebp-34h]
  int v40; // [esp+18h] [ebp-30h]
  int v41; // [esp+1Ch] [ebp-2Ch]
  unsigned int *v42; // [esp+20h] [ebp-28h]
  unsigned int *v43; // [esp+24h] [ebp-24h]
  int v44; // [esp+28h] [ebp-20h]
  int v45; // [esp+30h] [ebp-18h]
  unsigned int *v46; // [esp+34h] [ebp-14h]
  __m128i *v47; // [esp+38h] [ebp-10h]
  unsigned int *v48; // [esp+3Ch] [ebp-Ch]
  BOOL v49; // [esp+40h] [ebp-8h]
  char *v50; // [esp+44h] [ebp-4h]

  v49 = false;
  sub_10163F60(a4);
  v4 = (unsigned int *)sub_10163E60(a4);
  v42 = v4;
  v43 = (unsigned int *)sub_10163E60(a4);
  v5 = (__m128i **)sub_10163E60(a4);
  v48 = (unsigned int *)v5;
  v6 = (unsigned int *)sub_10163E60(a4);
  v46 = v6;
  if ( v6 != nullptr && sub_101AEA60((int)v5, a2, a3) != 0 && !sub_101535C0((int)v5) && sub_10153360((int)v6, a3) != 0 )
  {
    v40 = sub_10153680(v5);
    v7 = sub_10153680(v6);
    v8 = *(_DWORD *)(a3 + 4);
    v44 = v7;
    v41 = v8;
    if ( sub_10153D90((int)v5, v8) != nullptr )
    {
      v9 = (int)v5[1];
      v10 = *v5;
      v47 = *v5;
      if ( v9 < v8 )
        memset((char *)v10 + 4 * v9, 0, 4 * (v8 - v9));
      v5[1] = (__m128i *)v8;
      if ( sub_10153D90((int)v4, v8) != nullptr )
      {
        v11 = (char *)*v4;
        v39 = v11;
        *(_DWORD *)v11 = 1;
        if ( v8 > 1 )
          memset(v11 + 4, 0, 4 * (v8 - 1));
        v4[1] = v8;
        if ( sub_10153D90((int)v43, v8) != nullptr )
        {
          HIDWORD(v12) = v8;
          v13 = (void *)*v43;
          v37 = *v43;
          if ( v41 > 0 )
            memset(v13, 0, 4 * v41);
          v14 = v40;
          v43[1] = v41;
          v15 = (__m128i *)*v46;
          v38 = *v46;
          while ( 1 )
          {
            if ( v14 != 0 )
            {
              do
              {
                v16 = v10->m128i_i32[0];
                if ( (v10->m128i_i32[0] & 1) != 0 )
                  break;
                LODWORD(v12) = *(_DWORD *)v11;
                v17 = -(*(_DWORD *)v11 & 1);
                LODWORD(v12) = v17 & **(_DWORD **)a3 ^ v12;
                v18 = 0;
                v45 = 0;
                if ( HIDWORD(v12) - 1 > 0 )
                {
                  HIDWORD(v12) = (char *)v10 - v39;
                  v19 = v39 + 4;
                  v50 = (char *)((char *)v10 - v39);
                  do
                  {
                    HIDWORD(v12) = *(_DWORD *)&v19[HIDWORD(v12)];
                    v10->m128i_i32[v45] = (v16 >> 1) | (HIDWORD(v12) << 31);
                    v10 = v47;
                    v16 = HIDWORD(v12);
                    v20 = &v19[*(_DWORD *)a3];
                    v19 += 4;
                    HIDWORD(v12) = *((_DWORD *)v19 - 1) ^ v17 & *(_DWORD *)&v20[-4 - (_DWORD)v39 + 4];
                    *((_DWORD *)v19 - 2) = v12 >> 1;
                    v12 = __PAIR64__((unsigned int)v50, HIDWORD(v12));
                    v18 = ++v45;
                  }
                  while ( v45 < v41 - 1 );
                }
                v11 = v39;
                HIDWORD(v12) = v41;
                v10->m128i_i32[v18] = v16 >> 1;
                *(_DWORD *)&v39[4 * v18] = (unsigned int)v12 >> 1;
                v14 = --v40;
              }
              while ( v40 != 0 );
              v13 = (void *)v37;
              v15 = (__m128i *)v38;
            }
            if ( v14 <= 32 )
            {
              if ( v10->m128i_i32[0] == 0 )
                goto LABEL_54;
              if ( v10->m128i_i32[0] == 1 )
              {
                sub_10153BE0(v42);
                v49 = sub_10153360(a1, (int)v42) != 0;
                goto LABEL_54;
              }
            }
            if ( v14 >= v44 )
            {
              LODWORD(v12) = v37;
            }
            else
            {
              v21 = v48;
              v22 = v14;
              v14 = v44;
              v44 = v22;
              v23 = v42;
              v48 = v46;
              v46 = v21;
              v42 = v43;
              v43 = v23;
              LODWORD(v12) = *v23;
              v38 = *v21;
              v10 = v15;
              v11 = (char *)v13;
              v40 = v14;
              v47 = v15;
              v39 = (char *)v13;
              v37 = v12;
            }
            v24 = 0;
            if ( SHIDWORD(v12) > 0 )
              break;
LABEL_48:
            v13 = (void *)v37;
            v15 = (__m128i *)v38;
            if ( v14 == v44 )
            {
              v34 = (v14 - 1) / 32;
              for ( i = v10->m128i_u32[v34]; i == 0; i = v10->m128i_u32[--v34] )
              {
                if ( v34 == 0 )
                  break;
              }
              v12 = __PAIR64__(v41, sub_101536B0(i));
              v13 = (void *)v37;
              v14 = 32 * v34 + v12;
              v15 = (__m128i *)v38;
              v40 = v14;
            }
          }
          if ( HIDWORD(v12) < 4 )
            goto LABEL_43;
          if ( (unsigned int)v11 > (int)v12 + 4 * HIDWORD(v12) - 4
            || (LODWORD(v12) = v37, (unsigned int)&v11[4 * HIDWORD(v12) - 4] < v37) )
          {
            if ( (unsigned int)v11 <= v38 + 4 * HIDWORD(v12) - 4 && (unsigned int)&v11[4 * HIDWORD(v12) - 4] >= v38
              || v11 <= &v10->m128i_i8[4 * HIDWORD(v12) - 4] && &v11[4 * HIDWORD(v12) - 4] >= (char *)v10 )
            {
LABEL_43:
              LODWORD(v12) = v37;
              goto LABEL_44;
            }
            if ( (unsigned int)v10 > v37 + 4 * HIDWORD(v12) - 4
              || (LODWORD(v12) = v37, (unsigned int)v10 + 4 * HIDWORD(v12) - 4 < v37) )
            {
              if ( (unsigned int)v10 > v38 + 4 * HIDWORD(v12) - 4 || (unsigned int)v10 + 4 * HIDWORD(v12) - 4 < v38 )
              {
                v25 = HIDWORD(v12) - (BYTE4(v12) & 3);
                v26 = v38 - (_DWORD)v10;
                v27 = v37 - (_DWORD)v10;
                v28 = v10;
                v29 = v39 - (char *)v10;
                do
                {
                  v24 += 4;
                  *v28 = _mm_xor_si128(*(__m128i *)((char *)v28 + v26), *v28);
                  v30 = *(__m128i *)((char *)v28 + v27);
                  v31 = *(__m128i *)((char *)v28++ + v29);
                  *(__m128i *)((char *)v28 + v29 - 16) = _mm_xor_si128(v30, v31);
                }
                while ( v24 < v25 );
                v10 = v47;
                v11 = v39;
                HIDWORD(v12) = v41;
              }
              goto LABEL_43;
            }
          }
LABEL_44:
          if ( v24 < SHIDWORD(v12) )
          {
            v32 = v11 - (char *)v10;
            v33 = &v10[v24 / 4u];
            HIDWORD(v12) -= v24;
            do
            {
              v33->m128i_i32[0] ^= *(unsigned __int32 *)((char *)v33->m128i_u32 + v38 - (_DWORD)v10);
              *(__int32 *)((char *)v33->m128i_i32 + v32) ^= *(unsigned __int32 *)((char *)v33->m128i_u32
                                                                                + v12
                                                                                - (_DWORD)v10);
              v33 = (__m128i *)((char *)v33 + 4);
              --HIDWORD(v12);
            }
            while ( HIDWORD(v12) != 0 );
            v11 = v39;
            HIDWORD(v12) = v41;
            v14 = v40;
          }
          goto LABEL_48;
        }
      }
    }
  }
LABEL_54:
  sub_10163DE0(a4);
  return v49;
}
