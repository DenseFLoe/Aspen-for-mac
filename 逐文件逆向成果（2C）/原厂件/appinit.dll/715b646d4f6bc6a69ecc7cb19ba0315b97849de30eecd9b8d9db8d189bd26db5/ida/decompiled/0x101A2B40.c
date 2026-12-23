size_t __cdecl sub_101A2B40(int a1, char *a2, char *Src, size_t a4)
{
  int v4; // ebx
  size_t v5; // ebp
  char *v6; // edi
  char *v7; // esi
  bool v8; // cf
  bool v10; // zf
  _BYTE *v11; // eax
  void *v12; // esp
  int v13; // edi
  size_t v14; // esi
  __int64 v15; // xmm0_8
  char *v16; // ebp
  char *v17; // ebx
  size_t v18; // ecx
  char *v19; // edx
  char v20; // cl
  char *v21; // ebp
  char v22; // al
  char *v23; // ecx
  char v24; // dl
  size_t v25; // esi
  char *v26; // ebp
  char *v27; // ebx
  char *v28; // ecx
  int v29; // eax
  _DWORD *v30; // esi
  char *v31; // ebx
  int v32; // eax
  size_t v33; // [esp-14h] [ebp-D0h]
  char *v34; // [esp+0h] [ebp-BCh]
  size_t v35; // [esp+4h] [ebp-B8h]
  char *v36; // [esp+8h] [ebp-B4h]
  size_t Size; // [esp+14h] [ebp-A8h]
  char *v38; // [esp+18h] [ebp-A4h]
  _BYTE v39[108]; // [esp+1Ch] [ebp-A0h] BYREF
  int v40; // [esp+88h] [ebp-34h]
  char *v41; // [esp+8Ch] [ebp-30h]
  int v42; // [esp+90h] [ebp-2Ch]
  char *v43; // [esp+94h] [ebp-28h]
  size_t v44; // [esp+98h] [ebp-24h]
  _BYTE v45[16]; // [esp+ACh] [ebp-10h] BYREF

  v4 = *(_DWORD *)(a1 + 96);
  v5 = *(_DWORD *)(v4 + 200);
  if ( *(_DWORD *)(v4 + 188) != 0 )
  {
LABEL_7:
    v6 = Src;
    v7 = a2;
    if ( Src == nullptr )
      goto LABEL_22;
    if ( a2 == nullptr )
    {
      sub_10180440(v4 + 208, Src, a4);
      v8 = __CFADD__(a4, *(_DWORD *)(v4 + 168));
      *(_DWORD *)(v4 + 168) += a4;
      *(_DWORD *)(v4 + 172) += v8;
      *(_DWORD *)(v4 + 184) = 1;
      return a4;
    }
    if ( *(_DWORD *)(v4 + 184) != 0 )
    {
      if ( (*(_DWORD *)(v4 + 168) & 0xF) != 0 )
        sub_10180440(v4 + 208, byte_1039D2A8, 16 - (*(_DWORD *)(v4 + 168) & 0xF));
      *(_DWORD *)(v4 + 184) = 0;
    }
    *(_DWORD *)(v4 + 200) = -1;
    if ( v5 == -1 )
    {
      v5 = a4;
    }
    else if ( a4 != v5 + 16 )
    {
      return -1;
    }
    v44 = v5;
    v10 = *(_DWORD *)(a1 + 8) == 0;
    v43 = Src;
    if ( v10 )
    {
      sub_10180440(v4 + 208, v43, v44);
      sub_101A2910(a1, a2, Src, v5);
    }
    else
    {
      sub_101A2910(a1, a2, v43, v44);
      sub_10180440(v4 + 208, a2, v5);
    }
    v6 = &Src[v5];
    v7 = &a2[v5];
    *(_QWORD *)(v4 + 176) += v5;
    if ( &Src[v5] == nullptr || v5 != a4 )
    {
LABEL_22:
      if ( *(_DWORD *)(v4 + 184) != 0 )
      {
        if ( (*(_DWORD *)(v4 + 168) & 0xF) != 0 )
          sub_10180440(v4 + 208, byte_1039D2A8, 16 - (*(_DWORD *)(v4 + 168) & 0xF));
        *(_DWORD *)(v4 + 184) = 0;
      }
      if ( (*(_DWORD *)(v4 + 176) & 0xF) != 0 )
        sub_10180440(v4 + 208, byte_1039D2A8, 16 - (*(_DWORD *)(v4 + 176) & 0xF));
      sub_10180440(v4 + 208, (char *)(v4 + 168), 0x10u);
      v11 = (_BYTE *)(v4 + 132);
      if ( *(_DWORD *)(a1 + 8) == 0 )
        v11 = v45;
      sub_10180300((_DWORD *)(v4 + 208), (int)v11);
      *(_DWORD *)(v4 + 188) = 0;
      if ( v6 == nullptr || a4 == v5 )
      {
        if ( *(_DWORD *)(a1 + 8) == 0 && sub_10141BB0(v45, v4 + 132, *(_DWORD *)(v4 + 192)) != 0 )
          return -1;
      }
      else
      {
        if ( *(_DWORD *)(a1 + 8) != 0 )
        {
          *(_QWORD *)v7 = *(_QWORD *)(v4 + 132);
          *((_QWORD *)v7 + 1) = *(_QWORD *)(v4 + 140);
          return a4;
        }
        if ( sub_10141BB0(v45, (int)v6, 16) != 0 )
        {
          memset(&v7[-v5], 0, v5);
          return -1;
        }
      }
    }
    return a4;
  }
  if ( v5 == -1 || a2 == nullptr )
  {
    v44 = v4 + 32;
    v43 = (char *)v4;
    v42 = 64;
    v41 = byte_1039D2A8;
    v40 = v4 + 48;
    *(_DWORD *)(v4 + 32) = 0;
    sub_101C2A00(v40, v41, v42, v43, v44);
    sub_10180380((_DWORD *)(v4 + 208), v4 + 48);
    *(_DWORD *)(v4 + 32) = 1;
    *(_DWORD *)(v4 + 112) = 0;
    *(_DWORD *)(v4 + 176) = 0;
    *(_DWORD *)(v4 + 180) = 0;
    *(_DWORD *)(v4 + 168) = 0;
    *(_DWORD *)(v4 + 172) = 0;
    *(_DWORD *)(v4 + 188) = 1;
    if ( v5 != -1 )
    {
      sub_10180440(v4 + 208, (char *)(v4 + 148), 0xDu);
      *(_DWORD *)(v4 + 168) = 13;
      *(_DWORD *)(v4 + 172) = 0;
      *(_DWORD *)(v4 + 184) = 1;
    }
    goto LABEL_7;
  }
  v12 = alloca(188);
  v13 = *(_DWORD *)(a1 + 96);
  v14 = *(_DWORD *)(v13 + 200);
  if ( a4 != v14 + 16 )
    return -1;
  v38 = &v39[-(int)v39 & 0xF];
  v34 = v38 + 64;
  v36 = v38 + 48;
  if ( v14 <= 0x40 )
  {
    *(_DWORD *)(v13 + 32) = 0;
    Size = 128;
    sub_101C2A00(&v39[-(int)v39 & 0xF], byte_1039D2A8, 128, v13, v13 + 32);
    sub_10180380((_DWORD *)(v13 + 208), (int)&v39[-(int)v39 & 0xF]);
    v15 = *(_QWORD *)(v13 + 148);
    v16 = Src;
    *(_DWORD *)(v13 + 112) = 0;
    *((_QWORD *)v38 + 6) = v15;
    *((_QWORD *)v38 + 7) = *(_QWORD *)(v13 + 156);
    v17 = a2;
    *(_DWORD *)(v13 + 168) = 13;
    *(_DWORD *)(v13 + 172) = 0;
    *(_DWORD *)(v13 + 176) = v14;
    *(_DWORD *)(v13 + 180) = 0;
    if ( *(_DWORD *)(a1 + 8) != 0 )
    {
      v18 = 0;
      v35 = 0;
      if ( v14 != 0 )
      {
        v19 = v38 + 64;
        v35 = v14;
        do
        {
          v20 = *v19 ^ v19[Src - v34];
          *v19 = v20;
          (v19++)[a2 - v34] = v20;
          --v14;
        }
        while ( v14 != 0 );
LABEL_52:
        v18 = v35;
        v17 = a2;
      }
    }
    else
    {
      v18 = 0;
      v35 = 0;
      if ( v14 != 0 )
      {
        v21 = v38 + 64;
        v35 = v14;
        do
        {
          v22 = *v21;
          v23 = &(v21++)[a2 - v34];
          v24 = v23[Src - a2];
          *(v21 - 1) = v24;
          *v23 = v24 ^ v22;
          --v14;
        }
        while ( v14 != 0 );
        v16 = Src;
        goto LABEL_52;
      }
    }
    v25 = -v18 & 0xF;
    v26 = &v16[v18];
    v27 = &v17[v18];
    memset(&v34[v18], 0, v25);
    v28 = &v34[v25 + v35];
    v29 = v25 + v35 + 16;
    v30 = (_DWORD *)(v13 + 208);
    goto LABEL_58;
  }
  *(_DWORD *)(v13 + 32) = 0;
  Size = 64;
  sub_101C2A00(&v39[-(int)v39 & 0xF], byte_1039D2A8, 64, v13, v13 + 32);
  sub_10180380((_DWORD *)(v13 + 208), (int)v38);
  *(_DWORD *)(v13 + 32) = 1;
  *(_DWORD *)(v13 + 112) = 0;
  sub_10180440(v13 + 208, (char *)(v13 + 148), 0x10u);
  v36 = v38 + 64;
  *(_DWORD *)(v13 + 168) = 13;
  *(_DWORD *)(v13 + 172) = 0;
  *(_DWORD *)(v13 + 176) = v14;
  *(_DWORD *)(v13 + 180) = 0;
  if ( *(_DWORD *)(a1 + 8) != 0 )
  {
    v31 = a2;
    sub_101C2A00(a2, Src, v14, v13, v13 + 32);
    sub_10180440(v13 + 208, a2, v14);
  }
  else
  {
    sub_10180440(v13 + 208, Src, v14);
    v31 = a2;
    sub_101C2A00(a2, Src, v14, v13, v13 + 32);
  }
  v26 = &Src[v14];
  v27 = &v31[v14];
  v33 = -v14 & 0xF;
  v30 = (_DWORD *)(v13 + 208);
  sub_10180440(v13 + 208, byte_1039D2A8, v33);
  v28 = v38 + 64;
  v29 = 0;
LABEL_58:
  *(_QWORD *)v28 = *(_QWORD *)(v13 + 168);
  *((_QWORD *)v28 + 1) = *(_QWORD *)(v13 + 176);
  sub_10180440((int)v30, v36, v29 + 16);
  sub_10141B90(v38, Size);
  v32 = v13 + 132;
  if ( *(_DWORD *)(a1 + 8) == 0 )
    v32 = (int)v36;
  sub_10180300(v30, v32);
  *(_DWORD *)(v13 + 200) = -1;
  if ( *(_DWORD *)(a1 + 8) != 0 )
  {
    *(_QWORD *)v27 = *(_QWORD *)(v13 + 132);
    *((_QWORD *)v27 + 1) = *(_QWORD *)(v13 + 140);
    return a4;
  }
  if ( sub_10141BB0(v36, (int)v26, 16) == 0 )
    return a4;
  memset(&v27[-a4 + 16], 0, a4 - 16);
  return -1;
}
