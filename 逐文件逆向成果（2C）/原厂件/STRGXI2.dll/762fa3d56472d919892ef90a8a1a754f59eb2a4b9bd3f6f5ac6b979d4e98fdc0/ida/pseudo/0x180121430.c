__int64 __fastcall sub_180121430(__int64 a1, int a2, int a3, int a4, _DWORD *a5)
{
  __int64 result; // rax
  int v6; // esi
  int v8; // r12d
  __int64 v10; // r13
  __int64 v11; // rbp
  _DWORD *v12; // rbx
  _DWORD *v13; // rdi
  int v14; // r8d
  unsigned int v15; // edx
  unsigned int v16; // ecx
  unsigned int v17; // edx
  unsigned int v18; // ecx
  _DWORD *v19; // rdi
  _DWORD *v20; // rbx
  int v21; // eax
  bool v22; // sf
  int v23; // eax
  unsigned int v24; // r8d
  unsigned int v25; // edx
  unsigned int v26; // r8d
  unsigned int v27; // edx
  int v28; // edx
  unsigned int v29; // [rsp+20h] [rbp-48h]
  int v30; // [rsp+78h] [rbp+10h]

  v30 = a2;
  result = 0;
  v6 = 2 * a2;
  v8 = a3;
  v10 = a2;
  v29 = 0;
  if ( 2 * a2 <= a3 )
  {
    while ( 1 )
    {
      if ( (_DWORD)result != 0 )
        return result;
      v11 = 2 * v10;
      if ( v6 != v8 )
        break;
LABEL_17:
      v19 = (_DWORD *)(a1 + 32 * v11);
      v20 = (_DWORD *)(a1 + 32 * v10);
      switch ( a4 )
      {
        case 1:
          v24 = v20[5];
          v25 = v19[5];
          v23 = (v24 >> 1) - (v25 >> 1);
          if ( v23 == 0 )
          {
            v23 = (v24 & 1) - (v25 & 1);
            if ( v23 == 0 )
            {
              v26 = v20[6];
              v27 = v19[6];
              v23 = (v26 >> 1) - (v27 >> 1);
              if ( v23 == 0 )
                v23 = (v26 & 1) - (v27 & 1);
            }
          }
          break;
        case 2:
          v23 = v19[7] - v20[7];
          break;
        case 3:
          v21 = sub_180121350(a1 + 32 * v10, a1 + 32 * v11, 2);
          v22 = v21 < 0;
          if ( v21 != 0 )
            goto LABEL_28;
          v23 = sub_180121350(a1 + 32 * v10, a1 + 32 * v11, 1);
          break;
        default:
          goto LABEL_30;
      }
      v22 = v23 < 0;
LABEL_28:
      if ( !v22 )
      {
LABEL_30:
        v28 = v30;
        result = 1;
        v29 = 1;
        goto LABEL_31;
      }
      v28 = v6;
      *a5 = *v20;
      v30 = v6;
      a5[1] = v20[1];
      v10 = v11;
      a5[2] = v20[2];
      a5[3] = v20[3];
      a5[4] = v20[4];
      a5[5] = v20[5];
      a5[6] = v20[6];
      a5[7] = v20[7];
      *v20 = *v19;
      v20[1] = v19[1];
      v20[2] = v19[2];
      v20[3] = v19[3];
      v20[4] = v19[4];
      v20[5] = v19[5];
      v20[6] = v19[6];
      v20[7] = v19[7];
      *v19 = *a5;
      v19[1] = a5[1];
      v19[2] = a5[2];
      v19[3] = a5[3];
      v19[4] = a5[4];
      v19[5] = a5[5];
      v19[6] = a5[6];
      v19[7] = a5[7];
      result = v29;
LABEL_31:
      v6 = 2 * v28;
      if ( 2 * v28 > v8 )
        return result;
    }
    v12 = (_DWORD *)(a1 + 32 * (v11 + 1));
    v13 = (_DWORD *)(a1 + (v10 << 6));
    switch ( a4 )
    {
      case 1:
        v15 = v13[5];
        v16 = v12[5];
        v14 = (v15 >> 1) - (v16 >> 1);
        if ( v14 == 0 )
        {
          v14 = (v15 & 1) - (v16 & 1);
          if ( v14 == 0 )
          {
            v17 = v13[6];
            v18 = v12[6];
            v14 = (v17 >> 1) - (v18 >> 1);
            if ( v14 == 0 )
              v14 = (v17 & 1) - (v18 & 1);
          }
        }
        break;
      case 2:
        v14 = v12[7] - v13[7];
        break;
      case 3:
        v14 = sub_180121350(a1 + (v10 << 6), a1 + 32 * (2 * v10 + 1), 2);
        if ( v14 == 0 )
          v14 = sub_180121350(a1 + (v10 << 6), a1 + 32 * (2 * v10 + 1), 1);
        break;
      default:
        goto LABEL_15;
    }
    if ( v14 > 0 )
    {
LABEL_16:
      v8 = a3;
      goto LABEL_17;
    }
LABEL_15:
    ++v6;
    ++v11;
    goto LABEL_16;
  }
  return result;
}
