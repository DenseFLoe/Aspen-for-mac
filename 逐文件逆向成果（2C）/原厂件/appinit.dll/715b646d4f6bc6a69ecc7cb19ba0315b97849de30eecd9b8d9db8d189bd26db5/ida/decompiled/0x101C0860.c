int __cdecl sub_101C0860(_QWORD *Src, int a2, char *a3, unsigned int a4)
{
  unsigned int i; // eax
  int v9; // ebp
  int v11; // esi
  unsigned int v12; // edx
  _DWORD *v13; // eax
  __int64 v14; // xmm0_8
  __int64 v15; // xmm0_8
  int v16; // eax
  unsigned int v17; // ecx
  int v18; // eax
  size_t v19; // ebx
  size_t v20; // edx
  int v21; // ebp
  _BYTE *v22; // ecx
  int v23; // [esp-4h] [ebp-30h]
  unsigned int v24; // [esp+10h] [ebp-1Ch]
  unsigned int v25; // [esp+14h] [ebp-18h]
  unsigned int v26; // [esp+18h] [ebp-14h]
  unsigned __int64 v27; // [esp+1Ch] [ebp-10h] BYREF
  unsigned __int64 v28; // [esp+24h] [ebp-8h]
  char *Srca; // [esp+30h] [ebp+4h]
  unsigned __int64 v30; // 0:kr00_8.8
  __int64 v31; // 0:ebx.4,4:eax.4
  unsigned __int64 v32; // 0:ebx.4,4:eax.4
  unsigned __int64 v33; // 0:esi.4,4:edx.4
  unsigned __int64 v34; // 0:esi.4,4:ecx.4

  v31 = Src[10];
  v34 = v31 + (a4 >> 4);
  v24 = v31 + (a4 >> 4);
  v26 = HIDWORD(v34);
  if ( a4 >> 4 != 0 && HIDWORD(v34) == 0 && *((_DWORD *)Src + 4) != 0 )
  {
    for ( i = (unsigned int)v34 >> 1; i != 0; i >>= 1 )
      ++HIDWORD(v34);
    if ( sub_101C12B0(Src, HIDWORD(v34)) == 0 )
      return 0;
    v9 = a2;
    Srca = a3;
    (*((void (__cdecl **)(int, char *, unsigned int, _DWORD, int, char *, _DWORD, char *))Src + 4))(
      a2,
      a3,
      a4 >> 4,
      *((_DWORD *)Src + 3),
      *((_DWORD *)Src + 20) + 1,
      (char *)Src + 120,
      *((_DWORD *)Src + 16),
      (char *)Src + 136);
  }
  else
  {
    v32 = v31 + 1;
    v25 = HIDWORD(v32);
    if ( v32 <= v34 )
    {
      v9 = a2;
      Srca = a3;
      while ( 1 )
      {
        v11 = 0;
        v12 = v32;
        if ( (v32 & 1) == 0 )
        {
          do
          {
            v12 = __PAIR64__(HIDWORD(v32), v12) >> 1;
            HIDWORD(v32) >>= 1;
            ++v11;
          }
          while ( (v12 & 1) == 0 );
        }
        v13 = (_DWORD *)sub_101C12B0(Src, v11);
        if ( v13 == nullptr )
          return 0;
        *((_DWORD *)Src + 30) ^= *v13;
        *((_DWORD *)Src + 31) ^= v13[1];
        *((_DWORD *)Src + 32) ^= v13[2];
        *((_DWORD *)Src + 33) ^= v13[3];
        v14 = *(_QWORD *)v9;
        v23 = *((_DWORD *)Src + 3);
        v27 = *((unsigned int *)Src + 30) ^ *(_QWORD *)v9;
        HIDWORD(v27) = *((_DWORD *)Src + 31) ^ HIDWORD(v14);
        v15 = *(_QWORD *)(v9 + 8);
        v16 = *((_DWORD *)Src + 32);
        HIDWORD(v28) = *(_DWORD *)(v9 + 12);
        LODWORD(v28) = v16 ^ v15;
        HIDWORD(v28) = *((_DWORD *)Src + 33) ^ HIDWORD(v15);
        v9 += 16;
        (*((void (__cdecl **)(unsigned __int64 *, unsigned __int64 *, int))Src + 1))(&v27, &v27, v23);
        v17 = *((_DWORD *)Src + 32) ^ v28;
        LODWORD(v33) = *((_DWORD *)Src + 30) ^ v27;
        HIDWORD(v33) = *((_DWORD *)Src + 31) ^ HIDWORD(v27);
        *((_DWORD *)Src + 36) ^= v17;
        v18 = *((_DWORD *)Src + 33) ^ HIDWORD(v28);
        *((_DWORD *)Src + 34) ^= v33;
        *((_DWORD *)Src + 37) ^= v18;
        *((_DWORD *)Src + 35) ^= HIDWORD(v33);
        v28 = __PAIR64__(v18, v17);
        v27 = v33;
        *(_QWORD *)Srca = v33;
        *((_QWORD *)Srca + 1) = v28;
        LODWORD(v30) = v32;
        HIDWORD(v30) = v25;
        v32 = v30 + 1;
        Srca += 16;
        v25 = (v30 + 1) >> 32;
        if ( v25 >= v26 )
        {
          LODWORD(v34) = v24;
          if ( HIDWORD(v32) > v26 || (unsigned int)v32 > v24 )
            goto LABEL_19;
        }
      }
    }
    v9 = a2;
    Srca = a3;
  }
LABEL_19:
  v19 = a4 & 0xF;
  if ( (a4 & 0xF) != 0 )
  {
    *((_DWORD *)Src + 30) ^= *((_DWORD *)Src + 8);
    *((_DWORD *)Src + 31) ^= *((_DWORD *)Src + 9);
    *((_DWORD *)Src + 32) ^= *((_DWORD *)Src + 10);
    *((_DWORD *)Src + 33) ^= *((_DWORD *)Src + 11);
    (*(void (__cdecl **)(char *, unsigned __int64 *, _DWORD))Src)((char *)Src + 120, &v27, *((_DWORD *)Src + 2));
    v20 = 0;
    v21 = v9 - (_DWORD)&v27;
    do
    {
      v22 = (char *)&v27 + v20++;
      v22[Srca - (char *)&v27] = *v22 ^ v22[v21];
    }
    while ( v20 < v19 );
    LODWORD(v34) = v24;
    v27 = 0;
    v28 = 0;
    memmove(&v27, Srca, v19);
    *((_BYTE *)&v27 + v19) = 0x80;
    Src[17] ^= v27;
    Src[18] ^= v28;
  }
  *((_DWORD *)Src + 20) = v34;
  *((_DWORD *)Src + 21) = v26;
  return 1;
}
