int __cdecl sub_101C05A0(int a1, const void *a2, unsigned int a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // ebx
  int v8; // esi
  unsigned int i; // edx
  _DWORD *v10; // eax
  __int64 v11; // xmm0_8
  __int64 v12; // xmm0_8
  int v13; // eax
  const void *v14; // esi
  size_t v16; // ebx
  int v17; // eax
  int v18; // [esp-10h] [ebp-38h]
  int v19; // [esp-4h] [ebp-2Ch]
  unsigned int v20; // [esp+10h] [ebp-18h]
  int v21; // [esp+14h] [ebp-14h]
  __int64 v22; // [esp+18h] [ebp-10h] BYREF
  __int64 v23; // [esp+20h] [ebp-8h]
  _QWORD *v24; // [esp+2Ch] [ebp+4h]
  unsigned __int64 v25; // 0:kr00_8.8
  unsigned __int64 v26; // 0:ebp.4,4:ecx.4

  v4 = *(_DWORD *)(a1 + 72);
  v5 = *(_DWORD *)(a1 + 76);
  v26 = __PAIR64__(v5, v4) + (a3 >> 4);
  v6 = (__PAIR64__(v5, v4) + 1) >> 32;
  v7 = v4 + 1;
  v21 = HIDWORD(v26);
  v20 = v6;
  if ( __PAIR64__(v6, v7) > v26 )
  {
    v14 = a2;
LABEL_10:
    v16 = a3 & 0xF;
    if ( (a3 & 0xF) != 0 )
    {
      *(_DWORD *)(a1 + 88) ^= *(_DWORD *)(a1 + 32);
      *(_DWORD *)(a1 + 92) ^= *(_DWORD *)(a1 + 36);
      *(_DWORD *)(a1 + 96) ^= *(_DWORD *)(a1 + 40);
      *(_DWORD *)(a1 + 100) ^= *(_DWORD *)(a1 + 44);
      v22 = 0;
      v23 = 0;
      memmove(&v22, v14, v16);
      v17 = *(_DWORD *)(a1 + 88);
      v18 = *(_DWORD *)(a1 + 8);
      *((_BYTE *)&v22 + v16) = 0x80;
      LODWORD(v22) = v17 ^ v22;
      HIDWORD(v22) ^= *(_DWORD *)(a1 + 92);
      v23 ^= *(_QWORD *)(a1 + 96);
      (*(void (__cdecl **)(__int64 *, __int64 *, int))a1)(&v22, &v22, v18);
      *(_QWORD *)(a1 + 104) ^= v22;
      *(_QWORD *)(a1 + 112) ^= v23;
    }
    *(_DWORD *)(a1 + 72) = v26;
    *(_DWORD *)(a1 + 76) = v21;
    return 1;
  }
  else
  {
    v24 = a2;
    while ( 1 )
    {
      v8 = 0;
      for ( i = v7; (i & 1) == 0; ++v8 )
      {
        i = __PAIR64__(v6, i) >> 1;
        v6 >>= 1;
      }
      v10 = (_DWORD *)sub_101C12B0(a1, v8);
      if ( v10 == nullptr )
        return 0;
      *(_DWORD *)(a1 + 88) ^= *v10;
      *(_DWORD *)(a1 + 92) ^= v10[1];
      *(_DWORD *)(a1 + 96) ^= v10[2];
      *(_DWORD *)(a1 + 100) ^= v10[3];
      v11 = *v24;
      v19 = *(_DWORD *)(a1 + 8);
      v22 = *(unsigned int *)(a1 + 88) ^ *v24;
      HIDWORD(v22) = *(_DWORD *)(a1 + 92) ^ HIDWORD(v11);
      v12 = v24[1];
      v13 = *(_DWORD *)(a1 + 96);
      HIDWORD(v23) = *((_DWORD *)v24 + 3);
      LODWORD(v23) = v13 ^ v12;
      HIDWORD(v23) = *(_DWORD *)(a1 + 100) ^ HIDWORD(v12);
      v14 = v24 + 2;
      v24 += 2;
      (*(void (__cdecl **)(__int64 *, __int64 *, int))a1)(&v22, &v22, v19);
      *(_QWORD *)(a1 + 104) ^= v22;
      *(_QWORD *)(a1 + 112) ^= v23;
      v6 = (__PAIR64__(v20, v7++) + 1) >> 32;
      v20 = v6;
      LODWORD(v25) = v26;
      HIDWORD(v25) = v21;
      if ( __PAIR64__(v6, v7) > v25 )
        goto LABEL_10;
    }
  }
}
