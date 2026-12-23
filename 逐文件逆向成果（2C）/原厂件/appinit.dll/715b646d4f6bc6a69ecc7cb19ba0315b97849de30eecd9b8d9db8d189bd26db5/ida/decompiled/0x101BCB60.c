char __cdecl sub_101BCB60(unsigned int *a1, unsigned int *a2, unsigned int a3, _DWORD *a4, int a5, int a6)
{
  void *v6; // esp
  unsigned int v7; // edi
  _DWORD *v8; // edx
  unsigned int *v9; // ebx
  unsigned int *v10; // ebp
  unsigned int *v11; // esi
  unsigned int v12; // ecx
  int v13; // eax
  unsigned int v14; // ecx
  int v15; // eax
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  bool v18; // zf
  int v19; // ebp
  char *v20; // esi
  char v21; // dl
  char v22; // dl
  char v23; // dl
  char v24; // dl
  char v25; // cl
  char *v26; // ebx
  _BYTE *v27; // edx
  int v28; // ecx
  unsigned int *v29; // eax
  void *v30; // esp
  unsigned int *v31; // edx
  unsigned int v32; // esi
  char *v33; // ebp
  unsigned int *v34; // edi
  char *v35; // edx
  _DWORD *v36; // ecx
  int i; // ebx
  int v38; // eax
  int v39; // ecx
  unsigned int v40; // eax
  char *v41; // ebx
  char v42; // cl
  int v43; // edx
  _BYTE *v44; // ecx
  unsigned int v45; // ebx
  unsigned int v47; // [esp+0h] [ebp-24h]
  int v48; // [esp+0h] [ebp-24h]
  int v49; // [esp+4h] [ebp-20h]
  unsigned int v50; // [esp+10h] [ebp-14h]
  int v51; // [esp+14h] [ebp-10h] BYREF
  int v52; // [esp+18h] [ebp-Ch]
  int v53; // [esp+1Ch] [ebp-8h]
  int v54; // [esp+20h] [ebp-4h]
  unsigned int *v55; // [esp+30h] [ebp+Ch]
  unsigned int v56; // [esp+30h] [ebp+Ch]
  char *v57; // [esp+30h] [ebp+Ch]

  if ( a6 != 0 )
  {
    LOBYTE(v29) = 20;
    v30 = alloca(20);
    v31 = (unsigned int *)a5;
    v32 = a3;
    if ( a3 != 0 )
    {
      v33 = (char *)a1;
      v34 = a2;
      if ( a3 >= 0x10 )
      {
        v50 = a3 >> 4;
        do
        {
          v35 = (char *)((char *)v31 - v33);
          v36 = v33;
          v51 = (char *)v34 - v33;
          for ( i = 4; i != 0; --i )
          {
            v38 = *v36 ^ *(_DWORD *)((char *)v36 + (_DWORD)v35);
            *(_DWORD *)((char *)++v36 + (char *)v34 - v33 - 4) = v38;
          }
          sub_101A7EE0(v34, v34, a4);
          v31 = v34;
          v32 = a3 - 16;
          v33 += 16;
          v34 += 4;
          v18 = v50-- == 1;
          a3 -= 16;
        }
        while ( !v18 );
      }
      for ( ; v32 != 0; a3 = v32 )
      {
        v51 = (char *)v34 - v33;
        v52 = 2 - (_DWORD)v33;
        v39 = (char *)v31 - v33;
        v40 = 0;
        v54 = (char *)v31 - v33;
        v53 = 3 - (_DWORD)v33;
        while ( v40 < v32 )
        {
          v41 = &v33[v40];
          v33[v40 + v51] = v33[v40] ^ v33[v40 + v39];
          v32 = a3;
          if ( v40 + 1 >= a3 )
          {
            ++v40;
            break;
          }
          *((_BYTE *)v34 + v40 + 1) = *((_BYTE *)v31 + v40 + 1) ^ v33[v40 + 1];
          if ( (unsigned int)&v41[v52] >= a3 )
          {
            v40 += 2;
            break;
          }
          *((_BYTE *)v34 + v40 + 2) = *((_BYTE *)v31 + v40 + 2) ^ v33[v40 + 2];
          if ( (unsigned int)&v41[v53] >= a3 )
          {
            v40 += 3;
            break;
          }
          v42 = *((_BYTE *)v31 + v40 + 3) ^ v33[v40 + 3];
          v40 += 4;
          *((_BYTE *)v34 + v40 - 1) = v42;
          v39 = v54;
          if ( v40 >= 0x10 )
            goto LABEL_53;
        }
        if ( v40 < 0x10 )
        {
          v43 = (char *)v31 - (char *)v34;
          v44 = (char *)v34 + v40;
          v45 = 16 - v40;
          do
          {
            *v44 = v44[v43];
            ++v44;
            --v45;
          }
          while ( v45 != 0 );
        }
LABEL_53:
        sub_101A7EE0(v34, v34, a4);
        v31 = v34;
        if ( v32 <= 0x10 )
          break;
        v32 -= 16;
        v33 += 16;
        v34 += 4;
      }
      *(_QWORD *)a5 = *(_QWORD *)v31;
      *(_QWORD *)(a5 + 8) = *((_QWORD *)v31 + 1);
      LOBYTE(v29) = a5;
    }
  }
  else
  {
    LOBYTE(v29) = 36;
    v6 = alloca(36);
    v7 = a3;
    if ( a3 != 0 )
    {
      v8 = a4;
      v9 = a1;
      v10 = a2;
      v11 = (unsigned int *)a5;
      if ( a1 == a2 )
      {
        if ( a3 >= 0x10 )
        {
          v56 = a3 >> 4;
          do
          {
            sub_101A7940(v9, (unsigned int *)&v51, v8);
            v12 = *v9;
            v8 = a4;
            *v10 = v51 ^ *(_DWORD *)a5;
            v13 = v52 ^ *(_DWORD *)(a5 + 4);
            *(_DWORD *)a5 = v12;
            v14 = v9[1];
            v10[1] = v13;
            v15 = v53 ^ *(_DWORD *)(a5 + 8);
            *(_DWORD *)(a5 + 4) = v14;
            v16 = v9[2];
            v10[2] = v15;
            v29 = (unsigned int *)(v54 ^ *(_DWORD *)(a5 + 12));
            *(_DWORD *)(a5 + 8) = v16;
            v17 = v9[3];
            v10[3] = (unsigned int)v29;
            v7 -= 16;
            v9 += 4;
            v10 += 4;
            v18 = v56-- == 1;
            *(_DWORD *)(a5 + 12) = v17;
          }
          while ( !v18 );
          a1 = v9;
        }
      }
      else
      {
        v29 = (unsigned int *)a5;
        if ( a3 >= 0x10 )
        {
          v47 = a3 >> 4;
          do
          {
            sub_101A7940(v9, v10, v8);
            *v10 ^= *v11;
            v10[1] ^= v11[1];
            v10[2] ^= v11[2];
            v10[3] ^= v11[3];
            v8 = a4;
            v11 = v9;
            v7 -= 16;
            v9 += 4;
            v10 += 4;
            --v47;
          }
          while ( v47 != 0 );
          v55 = v11;
          v11 = (unsigned int *)a5;
          v29 = v55;
          a1 = v9;
        }
        *(_QWORD *)v11 = *(_QWORD *)v29;
        *((_QWORD *)v11 + 1) = *((_QWORD *)v29 + 1);
      }
      if ( v7 != 0 )
      {
        v49 = (char *)v11 - (char *)&v51;
        v48 = (char *)v9 - (char *)&v51;
        v57 = (char *)v10 + 2;
        v19 = (char *)v10 - (char *)&v51;
        while ( 1 )
        {
          sub_101A7940(v9, (unsigned int *)&v51, a4);
          v29 = nullptr;
          while ( (unsigned int)v29 < v7 )
          {
            v20 = (char *)&v51 + (_DWORD)v29;
            v21 = *((_BYTE *)&v51 + (_DWORD)v29 + v48);
            v20[v19] = v20[v49] ^ *v20;
            v9 = a1;
            v20[v49] = v21;
            if ( (int *)((char *)&v51 + (int)v29 + 1 - (int)&v51) >= (int *)v7 )
            {
              v29 = (unsigned int *)((char *)v29 + 1);
              break;
            }
            v22 = *((_BYTE *)a1 + (_DWORD)v29 + 1);
            *((_BYTE *)v29 + (_DWORD)v57 - 1) = *((_BYTE *)v29 + a5 + 1) ^ v20[1];
            *((_BYTE *)v29 + a5 + 1) = v22;
            if ( (int *)((char *)&v51 + (int)v29 + 2 - (int)&v51) >= (int *)v7 )
            {
              v29 = (unsigned int *)((char *)v29 + 2);
              break;
            }
            v23 = *((_BYTE *)a1 + (_DWORD)v29 + 2);
            *((_BYTE *)v29 + (_DWORD)v57) = *((_BYTE *)v29 + a5 + 2) ^ *((_BYTE *)&v51 + (_DWORD)v29 + 2);
            *((_BYTE *)v29 + a5 + 2) = v23;
            if ( (int *)((char *)&v51 + (int)v29 + 3 - (int)&v51) >= (int *)v7 )
            {
              v29 = (unsigned int *)((char *)v29 + 3);
              break;
            }
            v24 = *((_BYTE *)a1 + (_DWORD)v29 + 3);
            v25 = *((_BYTE *)v29 + a5 + 3) ^ *((_BYTE *)&v51 + (_DWORD)v29 + 3);
            *((_BYTE *)++v29 + (_DWORD)v57 - 3) = v25;
            *((_BYTE *)v29 + a5 - 1) = v24;
            if ( (unsigned int)v29 >= 0x10 )
              break;
          }
          if ( v7 <= 0x10 )
            break;
          v48 += 16;
          v57 += 16;
          v9 += 4;
          v19 += 16;
          a1 = v9;
          v7 -= 16;
          if ( v7 == 0 )
            return (char)v29;
        }
        if ( (unsigned int)v29 < 0x10 )
        {
          v26 = (char *)v9 - a5;
          v27 = (char *)v29 + a5;
          v28 = 16 - (_DWORD)v29;
          do
          {
            LOBYTE(v29) = v27[(_DWORD)v26];
            *v27++ = (_BYTE)v29;
            --v28;
          }
          while ( v28 != 0 );
        }
      }
    }
  }
  return (char)v29;
}
