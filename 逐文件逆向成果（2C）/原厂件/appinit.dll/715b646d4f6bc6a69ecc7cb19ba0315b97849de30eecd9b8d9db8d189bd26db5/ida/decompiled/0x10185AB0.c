int __cdecl sub_10185AB0(unsigned int **a1, unsigned int **a2, unsigned int **a3, int *a4)
{
  int v4; // ebx
  int result; // eax
  unsigned int *v6; // edx
  unsigned int *v7; // ecx
  unsigned int *v8; // ecx
  int v9; // esi
  int v10; // eax
  int v11; // ebp
  unsigned int v12; // edi
  unsigned int v13; // ecx
  unsigned int v14; // esi
  int v15; // eax
  int v16; // ecx
  unsigned int v17; // edi
  unsigned int *v18; // esi
  int v19; // ebp
  unsigned int v20; // eax
  bool v21; // cf
  int v22; // edi
  unsigned int v23; // esi
  int v24; // ebp
  int v25; // ebx
  unsigned int v26; // eax
  int v27; // [esp+8h] [ebp-1Ch]
  unsigned int v28; // [esp+Ch] [ebp-18h]
  int v29; // [esp+10h] [ebp-14h]
  int v30; // [esp+14h] [ebp-10h]
  unsigned int *v31; // [esp+18h] [ebp-Ch]
  unsigned int *v32; // [esp+1Ch] [ebp-8h]
  int v33; // [esp+34h] [ebp+10h]

  v4 = a4[1];
  v28 = v4;
  result = (int)sub_10153D90((int)a1, v4);
  if ( result != 0 )
  {
    v6 = *a1;
    v7 = *a1;
    if ( *a2 != nullptr )
      v7 = *a2;
    v31 = v7;
    v8 = *a1;
    if ( *a3 != nullptr )
      v8 = *a3;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v32 = v8;
    v29 = 0;
    v27 = 0;
    v30 = 0;
    if ( v4 != 0 )
    {
      do
      {
        v13 = v31[v9] & -((v12 - (unsigned int)a2[1]) >> 31);
        v14 = v32[v10] & -((v12 - (unsigned int)a3[1]) >> 31);
        v4 = v28;
        v6[v12] = v13 - v14 - v11;
        if ( v13 != v14 )
          v11 = v13 < v14;
        v9 = ((++v12 - (unsigned int)a2[2]) >> 31) + v29;
        v29 = v9;
        v27 += (v12 - (unsigned int)a3[2]) >> 31;
        v10 = v27;
      }
      while ( v12 < v28 );
      v30 = v11;
    }
    v15 = *a4;
    v16 = -v11;
    v17 = 0;
    v33 = *a4;
    if ( v4 != 0 )
    {
      v18 = v6;
      v19 = v15 - (_DWORD)v6;
      do
      {
        v20 = v17 + (v16 & *(unsigned int *)((char *)v18 + v19));
        *v18 += v20;
        v21 = *v18++ < v20;
        v17 = (v20 < v17) + v21;
        --v4;
      }
      while ( v4 != 0 );
      v4 = v28;
      v11 = v30;
      v15 = v33;
    }
    v22 = v17 - v11;
    v23 = 0;
    if ( v4 != 0 )
    {
      v24 = v4;
      v25 = v15 - (_DWORD)v6;
      do
      {
        v26 = v23 + (v22 & *(unsigned int *)((char *)v6 + v25));
        *v6 += v26;
        v21 = *v6++ < v26;
        v23 = (v26 < v23) + v21;
        --v24;
      }
      while ( v24 != 0 );
      v4 = v28;
    }
    a1[1] = (unsigned int *)v4;
    a1[3] = nullptr;
    return 1;
  }
  return result;
}
