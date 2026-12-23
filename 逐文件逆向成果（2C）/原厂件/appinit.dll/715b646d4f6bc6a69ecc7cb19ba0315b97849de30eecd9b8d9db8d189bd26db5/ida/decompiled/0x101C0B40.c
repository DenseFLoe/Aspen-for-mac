int __cdecl sub_101C0B40(_QWORD *Src, unsigned __int64 *a2, unsigned __int64 *a3, unsigned int a4)
{
  unsigned int i; // eax
  unsigned __int64 *v9; // ebp
  int v11; // esi
  unsigned int v12; // edx
  _DWORD *v13; // eax
  unsigned __int64 v14; // xmm0_8
  unsigned __int64 v15; // kr08_8
  unsigned int v16; // edx
  int v17; // esi
  int v18; // ecx
  int v19; // eax
  void (__cdecl *v20)(unsigned __int64 *, unsigned __int64 *, int); // eax
  size_t v21; // ebx
  size_t v22; // edx
  int v23; // ebp
  _BYTE *v24; // ecx
  int v25; // [esp-4h] [ebp-30h]
  unsigned int v26; // [esp+10h] [ebp-1Ch]
  unsigned int v27; // [esp+14h] [ebp-18h]
  unsigned int v28; // [esp+18h] [ebp-14h]
  unsigned __int64 v29; // [esp+1Ch] [ebp-10h] BYREF
  unsigned __int64 v30; // [esp+24h] [ebp-8h]
  unsigned __int64 *Srca; // [esp+30h] [ebp+4h]
  unsigned __int64 v32; // 0:kr00_8.8
  __int64 v33; // 0:ebx.4,4:eax.4
  unsigned __int64 v34; // 0:ebx.4,4:eax.4
  unsigned __int64 v35; // 0:esi.4,4:ecx.4

  v33 = Src[10];
  v35 = v33 + (a4 >> 4);
  v26 = v33 + (a4 >> 4);
  v28 = HIDWORD(v35);
  if ( a4 >> 4 != 0 && HIDWORD(v35) == 0 && *((_DWORD *)Src + 4) != 0 )
  {
    for ( i = (unsigned int)v35 >> 1; i != 0; i >>= 1 )
      ++HIDWORD(v35);
    if ( sub_101C12B0(Src, HIDWORD(v35)) == 0 )
      return 0;
    v9 = a3;
    Srca = a2;
    (*((void (__cdecl **)(unsigned __int64 *, unsigned __int64 *, unsigned int, _DWORD, int, char *, _DWORD, char *))Src
     + 4))(
      a2,
      a3,
      a4 >> 4,
      *((_DWORD *)Src + 2),
      *((_DWORD *)Src + 20) + 1,
      (char *)Src + 120,
      *((_DWORD *)Src + 16),
      (char *)Src + 136);
  }
  else
  {
    v34 = v33 + 1;
    v27 = HIDWORD(v34);
    if ( v34 <= v35 )
    {
      v9 = a3;
      Srca = a2;
      while ( 1 )
      {
        v11 = 0;
        v12 = v34;
        if ( (v34 & 1) == 0 )
        {
          do
          {
            v12 = __PAIR64__(HIDWORD(v34), v12) >> 1;
            HIDWORD(v34) >>= 1;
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
        v29 = *Srca;
        v14 = Srca[1];
        v15 = v29;
        Src[17] ^= v29;
        v16 = *((_DWORD *)Src + 30) ^ v15;
        v17 = *((_DWORD *)Src + 31) ^ HIDWORD(v15);
        v30 = v14;
        *((_DWORD *)Src + 37) ^= HIDWORD(v14);
        v18 = *((_DWORD *)Src + 33) ^ HIDWORD(v14);
        Srca += 2;
        v19 = v30;
        *((_DWORD *)Src + 36) ^= v30;
        v25 = *((_DWORD *)Src + 2);
        LODWORD(v30) = *((_DWORD *)Src + 32) ^ v19;
        v20 = *(void (__cdecl **)(unsigned __int64 *, unsigned __int64 *, int))Src;
        v29 = __PAIR64__(v17, v16);
        HIDWORD(v30) = v18;
        v20(&v29, &v29, v25);
        v29 ^= Src[15];
        v30 ^= Src[16];
        *v9 = v29;
        v9[1] = v30;
        v9 += 2;
        LODWORD(v32) = v34;
        HIDWORD(v32) = v27;
        v34 = v32 + 1;
        v27 = (v32 + 1) >> 32;
        if ( v27 >= v28 )
        {
          LODWORD(v35) = v26;
          if ( HIDWORD(v34) > v28 || (unsigned int)v34 > v26 )
            goto LABEL_19;
        }
      }
    }
    v9 = a3;
    Srca = a2;
  }
LABEL_19:
  v21 = a4 & 0xF;
  if ( (a4 & 0xF) != 0 )
  {
    *((_DWORD *)Src + 30) ^= *((_DWORD *)Src + 8);
    *((_DWORD *)Src + 31) ^= *((_DWORD *)Src + 9);
    *((_DWORD *)Src + 32) ^= *((_DWORD *)Src + 10);
    *((_DWORD *)Src + 33) ^= *((_DWORD *)Src + 11);
    (*(void (__cdecl **)(char *, unsigned __int64 *, _DWORD))Src)((char *)Src + 120, &v29, *((_DWORD *)Src + 2));
    v22 = 0;
    v23 = (char *)v9 - (char *)&v29;
    do
    {
      v24 = (char *)&v29 + v22++;
      v24[v23] = *v24 ^ v24[(char *)Srca - (char *)&v29];
    }
    while ( v22 < v21 );
    LODWORD(v35) = v26;
    v29 = 0;
    v30 = 0;
    memmove(&v29, Srca, v21);
    *((_BYTE *)&v29 + v21) = 0x80;
    Src[17] ^= v29;
    Src[18] ^= v30;
  }
  *((_DWORD *)Src + 20) = v35;
  *((_DWORD *)Src + 21) = v28;
  return 1;
}
