int __cdecl sub_10188BF0(_DWORD *a1, int a2, _DWORD *a3, int a4, _DWORD *a5)
{
  int v5; // esi
  int v6; // edi
  int v7; // eax
  int *v8; // ebx
  int v9; // ebp
  int v10; // edi
  int *v11; // eax
  int v12; // eax
  int v13; // edx
  unsigned int *v14; // edi
  int v15; // eax
  unsigned int v16; // ebx
  unsigned int *v17; // ecx
  unsigned int v18; // edx
  unsigned int v19; // esi
  int v20; // edi
  unsigned int v21; // esi
  unsigned __int64 v22; // rax
  int v23; // ebx
  int v24; // eax
  int v25; // edi
  int v26; // ecx
  int v27; // eax
  bool v28; // zf
  unsigned int v30; // [esp+10h] [ebp-2Ch]
  int *v31; // [esp+14h] [ebp-28h]
  int v32; // [esp+18h] [ebp-24h]
  unsigned int *v33; // [esp+1Ch] [ebp-20h]
  unsigned int v34; // [esp+20h] [ebp-1Ch]
  _DWORD *v35; // [esp+24h] [ebp-18h]
  int v36; // [esp+28h] [ebp-14h]
  unsigned int *v37; // [esp+28h] [ebp-14h]
  _DWORD *v38; // [esp+2Ch] [ebp-10h]
  int v39; // [esp+30h] [ebp-Ch]
  int v40; // [esp+34h] [ebp-8h]
  int v41; // [esp+38h] [ebp-4h]
  unsigned int v42; // [esp+40h] [ebp+4h]

  sub_10163F60(a5);
  if ( a1 == nullptr )
    a1 = (_DWORD *)sub_10163E60(a5);
  v5 = sub_10163E60(a5);
  v35 = (_DWORD *)v5;
  v6 = sub_10163E60(a5);
  v31 = (int *)v6;
  v7 = sub_10163E60(a5);
  v8 = (int *)v7;
  v38 = (_DWORD *)v7;
  if ( v7 == 0 )
    goto LABEL_34;
  if ( sub_10153360(v7, a4) == 0 )
    goto LABEL_34;
  v41 = sub_10188F20(v8);
  v8[3] = 0;
  if ( sub_1015CB00((void **)v6, a3, v41) == 0 )
    goto LABEL_34;
  v9 = v8[1];
  v10 = *(_DWORD *)(v6 + 4);
  v40 = v9;
  v36 = v10;
  if ( v10 > v9 )
  {
    v11 = v31;
  }
  else
  {
    if ( sub_10153D90((int)v31, v9 + 1) == nullptr )
    {
LABEL_34:
      sub_10163DE0(a5);
      return 0;
    }
    memset((void *)(*v31 + 4 * v10), 0, 4 * (v9 - v10) + 4);
    v11 = v31;
    v10 = v9 + 1;
    v36 = v9 + 1;
    v31[1] = v9 + 1;
  }
  v12 = *v11;
  v13 = v10 - v9;
  v32 = v10 - v9;
  v14 = (unsigned int *)(v12 + 4 * (v10 - v9));
  v37 = (unsigned int *)(v12 + 4 * v36 - 4);
  v15 = *v8;
  v33 = v14;
  v16 = *(_DWORD *)(*v8 + 4 * v9 - 4);
  v30 = v16;
  if ( v9 == 1 )
    v34 = 0;
  else
    v34 = *(_DWORD *)(v15 + 4 * v9 - 8);
  if ( sub_10153D90((int)a1, v13) == nullptr )
    goto LABEL_34;
  a1[3] = a3[3] ^ *(_DWORD *)(a4 + 12);
  a1[1] = v32;
  v39 = 4 * v32 + *a1;
  if ( sub_10153D90(v5, v9 + 1) == nullptr )
    goto LABEL_34;
  if ( v32 > 0 )
  {
    v17 = v37;
    do
    {
      v18 = *v17;
      v19 = *(v17 - 1);
      if ( *v17 == v16 )
      {
        v20 = -1;
      }
      else
      {
        if ( v17 == v14 )
          v42 = 0;
        else
          v42 = *(v17 - 2);
        v20 = __PAIR64__(v18, v19) / v16;
        v21 = __PAIR64__(v18, v19) % v16;
        v22 = (unsigned int)v20 * (unsigned __int64)v34;
        v23 = v20 * v34;
        if ( v22 > __PAIR64__(v21, v42) )
        {
          do
          {
            v21 += v30;
            --v20;
            if ( v21 < v30 )
              break;
            HIDWORD(v22) = (__PAIR64__(HIDWORD(v22), v23) - v34) >> 32;
            v23 -= v34;
          }
          while ( __PAIR64__(HIDWORD(v22), v23) > __PAIR64__(v21, v42) );
          v9 = v40;
        }
        v16 = v30;
      }
      *(_DWORD *)(*v35 + 4 * v9) = sub_1018C280(*v35, *v38, v9, v20);
      --v33;
      v24 = sub_1018CB70(v33, v33, *v35, v9 + 1);
      v25 = v20 - v24;
      v26 = 0;
      if ( v9 > 0 )
      {
        do
        {
          ++v26;
          *(_DWORD *)(*v35 + 4 * v26 - 4) = -v24 & *(_DWORD *)(*v38 + 4 * v26 - 4);
        }
        while ( v26 < v9 );
        v16 = v30;
      }
      v27 = sub_1018B850(v33, v33, *v35, v9);
      v17 = v37 - 1;
      *v37 += v27;
      v28 = v32-- == 1;
      *(_DWORD *)(v39 - 4) = v25;
      v14 = v33;
      v39 -= 4;
      --v37;
    }
    while ( !v28 );
  }
  v31[3] = a3[3];
  v31[1] = v9;
  if ( a2 != 0 )
    sub_1015CC40(a2, v31, v41);
  sub_10163DE0(a5);
  return 1;
}
