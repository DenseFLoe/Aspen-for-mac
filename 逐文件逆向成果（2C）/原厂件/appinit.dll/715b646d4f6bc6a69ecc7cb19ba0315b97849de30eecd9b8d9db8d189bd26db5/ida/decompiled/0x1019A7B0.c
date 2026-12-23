int __cdecl sub_1019A7B0(char *a1, char *a2, _DWORD *a3)
{
  _DWORD *v3; // ebp
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // edx
  __int64 v9; // rdi
  int v10; // eax
  char *v11; // eax
  unsigned int v12; // ecx
  char *v13; // eax
  unsigned int *v14; // kr10_4
  bool v15; // zf
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // kr28_8
  unsigned __int64 v18; // kr30_8
  unsigned int *v19; // ebp
  int v20; // eax
  unsigned __int64 v21; // kr38_8
  unsigned int v22; // eax
  unsigned __int64 v23; // rax
  bool v24; // cf
  unsigned __int64 v25; // kr40_8
  unsigned __int64 v26; // rax
  char *v27; // ebp
  unsigned int v28; // ecx
  unsigned int v29; // esi
  unsigned __int64 v30; // kr58_8
  unsigned __int64 v31; // kr60_8
  int v33; // [esp+0h] [ebp-88h] BYREF
  int v34; // [esp+10h] [ebp-78h]
  _DWORD *v35; // [esp+14h] [ebp-74h]
  unsigned int *v36; // [esp+18h] [ebp-70h]
  unsigned int *v37; // [esp+1Ch] [ebp-6Ch]
  _DWORD *v38; // [esp+20h] [ebp-68h]
  unsigned int *v39; // [esp+24h] [ebp-64h]
  char *v40; // [esp+28h] [ebp-60h]
  int v41; // [esp+2Ch] [ebp-5Ch]
  int v42; // [esp+30h] [ebp-58h]
  char *v43; // [esp+34h] [ebp-54h]
  __int64 v44; // [esp+38h] [ebp-50h]
  unsigned __int64 v45; // [esp+40h] [ebp-48h]
  _DWORD v46[8]; // [esp+48h] [ebp-40h] BYREF
  _DWORD v47[8]; // [esp+68h] [ebp-20h] BYREF

  v3 = a3;
  v46[0] = *(_DWORD *)a2 + *((_DWORD *)a2 + 8);
  v47[0] = *a3 + a3[8];
  v46[1] = *((_DWORD *)a2 + 1) + *((_DWORD *)a2 + 9);
  v47[1] = a3[1] + a3[9];
  v4 = *((_DWORD *)a2 + 2) + *((_DWORD *)a2 + 10);
  v45 = 0;
  v46[2] = v4;
  v47[2] = a3[2] + a3[10];
  v5 = 0;
  v46[3] = *((_DWORD *)a2 + 3) + *((_DWORD *)a2 + 11);
  v6 = a3[3] + a3[11];
  v44 = 0;
  v47[3] = v6;
  v7 = *((_DWORD *)a2 + 4) + *((_DWORD *)a2 + 12);
  v39 = a3 + 1;
  v46[4] = v7;
  v8 = 1;
  v47[4] = a3[4] + a3[12];
  v46[5] = *((_DWORD *)a2 + 5) + *((_DWORD *)a2 + 13);
  v9 = 0;
  v47[5] = a3[5] + a3[13];
  v10 = *((_DWORD *)a2 + 6) + *((_DWORD *)a2 + 14);
  v34 = 1;
  v46[6] = v10;
  v47[6] = a3[6] + a3[14];
  v46[7] = *((_DWORD *)a2 + 7) + *((_DWORD *)a2 + 15);
  v47[7] = a3[7] + a3[15];
  v11 = a1;
  v42 = a2 - a1;
  v12 = 0;
  v40 = a1;
  do
  {
    v45 = 0;
    if ( v8 <= 0 )
    {
      v16 = v45;
    }
    else
    {
      v13 = &v11[v42];
      v38 = v3;
      LODWORD(v44) = (char *)v46 - a2;
      v35 = v13;
      v43 = (char *)((char *)v47 - (char *)a3);
      v41 = v34;
      v36 = (unsigned int *)HIDWORD(v45);
      v37 = (unsigned int *)v45;
      do
      {
        v14 = (unsigned int *)((char *)v37 + *v3 * *(_DWORD *)v13);
        v36 = (unsigned int *)(((unsigned int)*v3 * (unsigned __int64)*(unsigned int *)v13
                              + __PAIR64__((unsigned int)v36, (unsigned int)v37)) >> 32);
        v37 = v14;
        v12 = (*(unsigned int *)((char *)v35 + v44) * (unsigned __int64)*(unsigned int *)((char *)v3 + (_DWORD)v43)
             + __PAIR64__(v12, v9)) >> 32;
        LODWORD(v9) = *(_DWORD *)((char *)v35 + v44) * *(_DWORD *)((char *)v3 + (_DWORD)v43) + v9;
        HIDWORD(v9) = ((unsigned int)v38[8] * (unsigned __int64)(unsigned int)v35[8] + __PAIR64__(HIDWORD(v9), v5)) >> 32;
        v5 += v38[8] * v35[8];
        v3 = v38 + 1;
        v13 = (char *)(v35 - 1);
        v15 = v41-- == 1;
        ++v38;
        --v35;
      }
      while ( !v15 );
      v16 = __PAIR64__((unsigned int)v36, (unsigned int)v37);
    }
    v17 = __PAIR64__(v12, v9) - v16;
    v18 = v16 + __PAIR64__(HIDWORD(v9), v5);
    v45 = 0;
    if ( v34 >= 8 )
    {
      v26 = v45;
    }
    else
    {
      v19 = v39;
      v37 = (unsigned int *)(&v33 + 25);
      v20 = (int)(a2 + 60);
      LODWORD(v44) = (char *)v47 - (char *)a3;
      v36 = (unsigned int *)v20;
      v41 = 8 - v34;
      v35 = (_DWORD *)HIDWORD(v45);
      v38 = (_DWORD *)v45;
      do
      {
        v21 = v18 - *v19 * (unsigned __int64)*(unsigned int *)(v20 - 32);
        v22 = *(unsigned int *)((char *)v19++ + v44);
        v23 = *v37 * (unsigned __int64)v22;
        v24 = __CFADD__((_DWORD)v23, v38);
        v38 = (_DWORD *)((char *)v38 + v23);
        LODWORD(v23) = v19[7];
        v35 = (_DWORD *)((char *)v35 + HIDWORD(v23) + v24);
        v25 = *v36 * (unsigned __int64)(unsigned int)v23 + v17;
        --v37;
        v20 = (int)(v36 - 1);
        v15 = v41-- == 1;
        --v36;
        v17 = v25;
        v18 = v21;
      }
      while ( !v15 );
      v26 = __PAIR64__((unsigned int)v35, (unsigned int)v38);
    }
    v27 = v40;
    v28 = (v26 + v17) >> 32;
    v29 = (v26 + v18) >> 32;
    HIDWORD(v26) = v34;
    ++v39;
    *(_DWORD *)v40 = (v26 + v18) & 0xFFFFFFF;
    *((_DWORD *)v27 + 8) = (v26 + v17) & 0xFFFFFFF;
    v5 = __PAIR64__(v29, (int)v26 + (int)v18) >> 28;
    LODWORD(v9) = __PAIR64__(v28, (int)v26 + (int)v17) >> 28;
    v8 = HIDWORD(v26) + 1;
    v40 = v27 + 4;
    v3 = a3;
    HIDWORD(v9) = v29 >> 28;
    v12 = v28 >> 28;
    v11 = v40;
    v34 = v8;
  }
  while ( v8 - 1 < 8 );
  v30 = __PAIR64__(v12, v9) + *((unsigned int *)a1 + 8) + __PAIR64__(HIDWORD(v9), v5);
  v31 = __PAIR64__(v12, *(_DWORD *)a1) + (unsigned int)v9;
  *((_DWORD *)a1 + 8) = v30 & 0xFFFFFFF;
  *((_DWORD *)a1 + 9) += v30 >> 28;
  *((_DWORD *)a1 + 1) += v31 >> 28;
  *(_DWORD *)a1 = v31 & 0xFFFFFFF;
  return v31 & 0xFFFFFFF;
}
