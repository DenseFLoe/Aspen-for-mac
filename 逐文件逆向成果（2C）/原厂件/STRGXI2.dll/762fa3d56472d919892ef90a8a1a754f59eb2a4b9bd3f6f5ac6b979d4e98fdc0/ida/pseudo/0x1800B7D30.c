void __fastcall sub_1800B7D30(__int64 a1, int a2, int a3, int a4, _DWORD *a5)
{
  int v5; // r12d
  int v6; // r14d
  int v8; // edi
  __int64 i; // r10
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // r8
  bool v15; // cc
  int v16; // r8d
  __int64 v17; // r9
  bool v18; // sf
  __int64 v19; // rax
  _DWORD *v20; // rdx
  _DWORD *v21; // rcx

  v5 = a2;
  v6 = 0;
  v8 = 2 * a2;
  for ( i = a2; 2 * v5 <= a3; v8 = 2 * v5 )
  {
    if ( v6 != 0 )
      break;
    if ( v8 == a3 )
    {
      v12 = 2 * i;
    }
    else
    {
      v13 = 0;
      if ( a4 != 1 )
        goto LABEL_12;
      v14 = 9;
      while ( 1 )
      {
        v15 = v13 <= 0;
        if ( v13 != 0 )
          break;
        v13 = *(unsigned __int8 *)(a1 + 80 * i + v14 + 28) - *(unsigned __int8 *)(a1 + 80 * i + v14 + 68);
        if ( --v14 < 0 )
        {
          v15 = v13 <= 0;
          break;
        }
      }
      if ( v15 )
      {
LABEL_12:
        ++v8;
        v12 = 2 * i + 1;
      }
      else
      {
        v12 = 2 * i;
      }
    }
    v16 = 0;
    if ( a4 != 1 )
      goto LABEL_20;
    v17 = 9;
    while ( 1 )
    {
      v18 = v16 < 0;
      if ( v16 != 0 )
        break;
      v16 = *(unsigned __int8 *)(v17 + 40 * i + a1 + 28) - *(unsigned __int8 *)(v17 + 40 * v12 + a1 + 28);
      if ( --v17 < 0 )
      {
        v18 = v16 < 0;
        break;
      }
    }
    if ( v18 )
    {
      v19 = 5 * i;
      v5 = v8;
      i = v12;
      v20 = (_DWORD *)(a1 + 8 * v19);
      *a5 = *v20;
      a5[1] = v20[1];
      a5[2] = v20[2];
      a5[3] = v20[3];
      a5[4] = v20[4];
      a5[5] = v20[5];
      a5[6] = v20[6];
      a5[7] = v20[7];
      a5[8] = v20[8];
      a5[9] = v20[9];
      v21 = (_DWORD *)(a1 + 40 * v12);
      *v20 = *v21;
      v20[1] = v21[1];
      v20[2] = v21[2];
      v20[3] = v21[3];
      v20[4] = v21[4];
      v20[5] = v21[5];
      v20[6] = v21[6];
      v20[7] = v21[7];
      v20[8] = v21[8];
      v20[9] = v21[9];
      *v21 = *a5;
      v21[1] = a5[1];
      v21[2] = a5[2];
      v21[3] = a5[3];
      v21[4] = a5[4];
      v21[5] = a5[5];
      v21[6] = a5[6];
      v21[7] = a5[7];
      v21[8] = a5[8];
      v21[9] = a5[9];
    }
    else
    {
LABEL_20:
      v6 = 1;
    }
  }
}
