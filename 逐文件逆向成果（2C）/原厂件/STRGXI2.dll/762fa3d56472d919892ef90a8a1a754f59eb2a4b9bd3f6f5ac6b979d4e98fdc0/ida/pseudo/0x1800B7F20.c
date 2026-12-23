__int64 __fastcall sub_1800B7F20(_DWORD *a1, int a2, int a3)
{
  int v5; // edi
  _DWORD *v6; // r14
  int v8; // r13d
  __int64 v9; // rcx
  int v10; // eax
  int v11; // ebp
  int v12; // r12d
  int v13; // r15d
  __int64 v14; // r8
  int v15; // edi
  __int64 v16; // r11
  int v17; // eax
  __int64 v18; // r9
  bool v19; // cc
  int v20; // r9d
  __int64 v21; // r10
  bool v22; // sf
  __int64 v23; // rax
  _DWORD *v24; // rdx
  _DWORD *v25; // rcx
  __int64 v26; // r15
  int v27; // ebp
  __int64 v28; // rdi
  __int64 v29; // [rsp+30h] [rbp-48h]
  int v31; // [rsp+98h] [rbp+20h]

  v5 = a2;
  v6 = sub_180025470(0x28u);
  if ( v6 == nullptr )
    return 3509;
  v8 = v5 / 2;
  v9 = v5 / 2;
  v29 = v9;
  if ( v5 / 2 >= 0 )
  {
    v10 = 2 * v8;
    v11 = v5 - 1;
    v31 = 2 * v8;
    do
    {
      v12 = 0;
      v13 = v8;
      v14 = v9;
      if ( v10 <= v11 )
      {
        do
        {
          if ( v12 != 0 )
            break;
          v15 = 2 * v13;
          if ( 2 * v13 == v11 )
          {
            v16 = 2 * v14;
          }
          else
          {
            v17 = 0;
            if ( a3 != 1 )
              goto LABEL_16;
            v18 = 9;
            while ( 1 )
            {
              v19 = v17 <= 0;
              if ( v17 != 0 )
                break;
              v17 = *((unsigned __int8 *)&a1[20 * v14 + 7] + v18) - *((unsigned __int8 *)&a1[20 * v14 + 17] + v18);
              if ( --v18 < 0 )
              {
                v19 = v17 <= 0;
                break;
              }
            }
            if ( v19 )
            {
LABEL_16:
              ++v15;
              v16 = 2 * v14 + 1;
            }
            else
            {
              v16 = 2 * v14;
            }
          }
          v20 = 0;
          if ( a3 != 1 )
            goto LABEL_24;
          v21 = 9;
          while ( 1 )
          {
            v22 = v20 < 0;
            if ( v20 != 0 )
              break;
            v20 = *((unsigned __int8 *)&a1[10 * v14 + 7] + v21) - *((unsigned __int8 *)&a1[10 * v16 + 7] + v21);
            if ( --v21 < 0 )
            {
              v22 = v20 < 0;
              break;
            }
          }
          if ( v22 )
          {
            v23 = 5 * v14;
            v13 = v15;
            v14 = v16;
            v24 = &a1[2 * v23];
            *v6 = *v24;
            v6[1] = v24[1];
            v6[2] = v24[2];
            v6[3] = v24[3];
            v6[4] = v24[4];
            v6[5] = v24[5];
            v6[6] = v24[6];
            v6[7] = v24[7];
            v6[8] = v24[8];
            v6[9] = v24[9];
            v25 = &a1[10 * v16];
            *v24 = *v25;
            v24[1] = v25[1];
            v24[2] = v25[2];
            v24[3] = v25[3];
            v24[4] = v25[4];
            v24[5] = v25[5];
            v24[6] = v25[6];
            v24[7] = v25[7];
            v24[8] = v25[8];
            v24[9] = v25[9];
            *v25 = *v6;
            v25[1] = v6[1];
            v25[2] = v6[2];
            v25[3] = v6[3];
            v25[4] = v6[4];
            v25[5] = v6[5];
            v25[6] = v6[6];
            v25[7] = v6[7];
            v25[8] = v6[8];
            v25[9] = v6[9];
          }
          else
          {
LABEL_24:
            v12 = 1;
          }
        }
        while ( 2 * v13 <= v11 );
        v10 = v31;
        v9 = v29;
      }
      v10 -= 2;
      --v9;
      --v8;
      v31 = v10;
      v29 = v9;
    }
    while ( v8 >= 0 );
    v5 = a2;
  }
  v26 = v5 - 1;
  if ( v26 >= 1 )
  {
    v27 = v5 - 2;
    v28 = 10 * v26;
    do
    {
      *v6 = *a1;
      v6[1] = a1[1];
      v6[2] = a1[2];
      v6[3] = a1[3];
      v6[4] = a1[4];
      v6[5] = a1[5];
      v6[6] = a1[6];
      v6[7] = a1[7];
      v6[8] = a1[8];
      v6[9] = a1[9];
      *a1 = a1[v28];
      a1[1] = a1[v28 + 1];
      a1[2] = a1[v28 + 2];
      a1[3] = a1[v28 + 3];
      a1[4] = a1[v28 + 4];
      a1[5] = a1[v28 + 5];
      a1[6] = a1[v28 + 6];
      a1[7] = a1[v28 + 7];
      a1[8] = a1[v28 + 8];
      a1[9] = a1[v28 + 9];
      a1[v28] = *v6;
      a1[v28 + 1] = v6[1];
      a1[v28 + 2] = v6[2];
      a1[v28 + 3] = v6[3];
      a1[v28 + 4] = v6[4];
      a1[v28 + 5] = v6[5];
      a1[v28 + 6] = v6[6];
      a1[v28 + 7] = v6[7];
      a1[v28 + 8] = v6[8];
      a1[v28 + 9] = v6[9];
      sub_1800B7D30((__int64)a1, 0, v27--, a3, v6);
      v28 -= 10;
      --v26;
    }
    while ( v26 != 0 );
  }
  memset(v6, 0, 0x28u);
  free(v6);
  return 0;
}
