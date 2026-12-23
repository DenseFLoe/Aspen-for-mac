void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  _OWORD *v3; // r11
  _OWORD *v4; // r10
  bool v5; // cf
  signed __int64 v6; // rdx
  void *result; // rax
  size_t v8; // r9
  size_t v9; // r9
  char *v10; // r10
  __int16 v11; // cx
  int v12; // ecx
  int v13; // ecx
  char v14; // al
  __int16 v15; // cx
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rcx
  char v19; // al
  __int16 v20; // cx
  __int64 v21; // rdx
  __int64 v22; // rcx
  char v23; // al
  int v24; // ecx
  __int64 v25; // rdx
  __int16 v26; // ax
  int v27; // ecx
  __int64 v28; // rdx
  char v29; // r8
  __int16 v30; // ax
  int v31; // ecx
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // r10
  __int64 v35; // r10
  __int128 v36; // xmm0
  char *v37; // rcx
  size_t v38; // r8
  __int128 v39; // xmm1
  size_t v40; // r9
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm1
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  size_t i; // r9
  size_t v48; // r8
  _OWORD *v49; // rcx
  __int128 v50; // xmm1
  char *v51; // rcx
  size_t v52; // r9
  size_t v53; // r9
  __int64 v54; // rax
  __int64 v55; // r10
  __int64 v56; // r10
  char *v57; // rcx
  char *v58; // rcx
  __int128 v59; // xmm0
  size_t v60; // r8
  __int128 v61; // xmm1
  char *v62; // rax
  size_t v63; // r9
  __int128 v64; // xmm0
  __int128 v65; // xmm1
  __int128 v66; // xmm1
  __int128 v67; // xmm1
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  size_t j; // r9

  v3 = a1;
  v4 = Src;
  if ( Size <= 0x10 )
  {
    v10 = (char *)a1;
MoveBytes16a:
    switch ( Size )
    {
      case 0uLL:
        result = v3;
        break;
      case 1uLL:
        *v10 = *(_BYTE *)Src;
        result = v3;
        break;
      case 2uLL:
        *(_WORD *)v10 = *(_WORD *)Src;
        result = v3;
        break;
      case 3uLL:
        v11 = *(_WORD *)((char *)Src + 1);
        *v10 = *(_BYTE *)Src;
        *(_WORD *)(v10 + 1) = v11;
        result = v3;
        break;
      case 4uLL:
        *(_DWORD *)v10 = *(_DWORD *)Src;
        result = v3;
        break;
      case 5uLL:
        v12 = *(_DWORD *)((char *)Src + 1);
        *v10 = *(_BYTE *)Src;
        *(_DWORD *)(v10 + 1) = v12;
        result = v3;
        break;
      case 6uLL:
        v13 = *(_DWORD *)((char *)Src + 2);
        *(_WORD *)v10 = *(_WORD *)Src;
        *(_DWORD *)(v10 + 2) = v13;
        result = v3;
        break;
      case 7uLL:
        v14 = *(_BYTE *)Src;
        v15 = *(_WORD *)((char *)Src + 1);
        v16 = *(_DWORD *)((char *)Src + 3);
        *v10 = v14;
        *(_WORD *)(v10 + 1) = v15;
        *(_DWORD *)(v10 + 3) = v16;
        result = v3;
        break;
      case 8uLL:
        *(_QWORD *)v10 = *(_QWORD *)Src;
        result = v3;
        break;
      case 9uLL:
        v17 = *(_QWORD *)((char *)Src + 1);
        *v10 = *(_BYTE *)Src;
        *(_QWORD *)(v10 + 1) = v17;
        result = v3;
        break;
      case 0xAuLL:
        v18 = *(_QWORD *)((char *)Src + 2);
        *(_WORD *)v10 = *(_WORD *)Src;
        *(_QWORD *)(v10 + 2) = v18;
        result = v3;
        break;
      case 0xBuLL:
        v19 = *(_BYTE *)Src;
        v20 = *(_WORD *)((char *)Src + 1);
        v21 = *(_QWORD *)((char *)Src + 3);
        *v10 = v19;
        *(_WORD *)(v10 + 1) = v20;
        *(_QWORD *)(v10 + 3) = v21;
        result = v3;
        break;
      case 0xCuLL:
        v22 = *(_QWORD *)((char *)Src + 4);
        *(_DWORD *)v10 = *(_DWORD *)Src;
        *(_QWORD *)(v10 + 4) = v22;
        result = v3;
        break;
      case 0xDuLL:
        v23 = *(_BYTE *)Src;
        v24 = *(_DWORD *)((char *)Src + 1);
        v25 = *(_QWORD *)((char *)Src + 5);
        *v10 = v23;
        *(_DWORD *)(v10 + 1) = v24;
        *(_QWORD *)(v10 + 5) = v25;
        result = v3;
        break;
      case 0xEuLL:
        v26 = *(_WORD *)Src;
        v27 = *(_DWORD *)((char *)Src + 2);
        v28 = *(_QWORD *)((char *)Src + 6);
        *(_WORD *)v10 = v26;
        *(_DWORD *)(v10 + 2) = v27;
        *(_QWORD *)(v10 + 6) = v28;
        result = v3;
        break;
      case 0xFuLL:
        v29 = *(_BYTE *)Src;
        v30 = *(_WORD *)((char *)Src + 1);
        v31 = *(_DWORD *)((char *)Src + 3);
        v32 = *(_QWORD *)((char *)Src + 7);
        *v10 = v29;
        *(_WORD *)(v10 + 1) = v30;
        *(_DWORD *)(v10 + 3) = v31;
        *(_QWORD *)(v10 + 7) = v32;
        result = v3;
        break;
      case 0x10uLL:
        *(__m128i *)v10 = *(__m128i *)Src;
        result = v3;
        break;
      default:
        abort();
    }
    return result;
  }
  v5 = Src < a1;
  v6 = (_BYTE *)Src - (_BYTE *)a1;
  if ( !v5 || (__int64)a1 >= (__int64)((char *)v4 + Size) )
  {
    if ( _bittest(&dword_18054FE88, 1u) )
    {
      qmemcpy(a1, v4, Size);
      return a1;
    }
    if ( !_bittest(&dword_18054FE88, 2u) )
    {
      if ( ((unsigned __int8)a1 & 7) != 0 )
      {
        if ( ((unsigned __int8)a1 & 1) != 0 )
        {
          --Size;
          *(_BYTE *)a1 = *((_BYTE *)a1 + v6);
          a1 = (char *)a1 + 1;
        }
        if ( ((unsigned __int8)a1 & 2) != 0 )
        {
          Size -= 2LL;
          *(_WORD *)a1 = *(_WORD *)((char *)a1 + v6);
          a1 = (char *)a1 + 2;
        }
        if ( ((unsigned __int8)a1 & 4) != 0 )
        {
          Size -= 4LL;
          *(_DWORD *)a1 = *(_DWORD *)((char *)a1 + v6);
          a1 = (char *)a1 + 4;
        }
      }
      v8 = Size >> 5;
      if ( Size >> 5 != 0 )
      {
        do
        {
          v33 = *(_QWORD *)((char *)a1 + v6);
          v34 = *(_QWORD *)((char *)a1 + v6 + 8);
          a1 = (char *)a1 + 32;
          *((_QWORD *)a1 - 4) = v33;
          *((_QWORD *)a1 - 3) = v34;
          v35 = *(_QWORD *)((char *)a1 + v6 - 8);
          --v8;
          *((_QWORD *)a1 - 2) = *(_QWORD *)((char *)a1 + v6 - 16);
          *((_QWORD *)a1 - 1) = v35;
        }
        while ( v8 != 0 );
        Size &= 0x1Fu;
      }
      v9 = Size >> 3;
      if ( Size >> 3 != 0 )
      {
        do
        {
          *(_QWORD *)a1 = *(_QWORD *)((char *)a1 + v6);
          a1 = (char *)a1 + 8;
          --v9;
        }
        while ( v9 != 0 );
        Size &= 7u;
      }
      if ( Size == 0 )
        return v3;
      Src = (char *)a1 + v6;
      v10 = (char *)a1;
      goto MoveBytes16a;
    }
    if ( Size > 0x20 )
    {
      if ( ((unsigned __int8)a1 & 0xF) != 0 )
      {
        v39 = *(_OWORD *)((char *)a1 + v6);
        v37 = (char *)a1 + 32;
        LOBYTE(v37) = (unsigned __int8)v37 & 0xF0;
        v36 = *(_OWORD *)&v37[v6 - 16];
        *v3 = v39;
        v38 = Size - (v37 - (char *)v3);
      }
      else
      {
        v36 = *(_OWORD *)((char *)a1 + v6);
        v37 = (char *)a1 + 16;
        v38 = Size - 16;
      }
      v40 = v38 >> 7;
      if ( v38 >> 7 != 0 )
      {
        for ( *((_OWORD *)v37 - 1) = v36; ; *((_OWORD *)v37 - 1) = v46 )
        {
          v41 = *(_OWORD *)&v37[v6];
          v42 = *(_OWORD *)&v37[v6 + 16];
          v37 += 128;
          *((_OWORD *)v37 - 8) = v41;
          *((_OWORD *)v37 - 7) = v42;
          v43 = *(_OWORD *)&v37[v6 - 80];
          --v40;
          *((_OWORD *)v37 - 6) = *(_OWORD *)&v37[v6 - 96];
          *((_OWORD *)v37 - 5) = v43;
          v44 = *(_OWORD *)&v37[v6 - 48];
          *((_OWORD *)v37 - 4) = *(_OWORD *)&v37[v6 - 64];
          *((_OWORD *)v37 - 3) = v44;
          v45 = *(_OWORD *)&v37[v6 - 32];
          v46 = *(_OWORD *)&v37[v6 - 16];
          if ( v40 == 0 )
            break;
          *((_OWORD *)v37 - 2) = v45;
        }
        *((_OWORD *)v37 - 2) = v45;
        v38 &= 0x7Fu;
        v36 = v46;
      }
      for ( i = v38 >> 4; i != 0; --i )
      {
        *((_OWORD *)v37 - 1) = v36;
        v36 = *(_OWORD *)&v37[v6];
        v37 += 16;
      }
      v48 = v38 & 0xF;
      if ( v48 != 0 )
        *(_OWORD *)&v37[v48 - 16] = *(_OWORD *)&v37[v48 - 16 + v6];
      *((_OWORD *)v37 - 1) = v36;
      return v3;
    }
Move17_32:
    v49 = (char *)a1 + Size - 16;
    v50 = *(_OWORD *)((char *)v49 + v6);
    *v3 = *v4;
    *v49 = v50;
    return v3;
  }
  if ( !_bittest(&dword_18054FE88, 2u) )
  {
    v51 = (char *)a1 + Size;
    if ( ((unsigned __int8)v51 & 7) != 0 )
    {
      if ( ((unsigned __int8)v51 & 1) != 0 )
      {
        --v51;
        --Size;
        *v51 = v51[v6];
      }
      if ( ((unsigned __int8)v51 & 2) != 0 )
      {
        v51 -= 2;
        Size -= 2LL;
        *(_WORD *)v51 = *(_WORD *)&v51[v6];
      }
      if ( ((unsigned __int8)v51 & 4) != 0 )
      {
        v51 -= 4;
        Size -= 4LL;
        *(_DWORD *)v51 = *(_DWORD *)&v51[v6];
      }
    }
    v52 = Size >> 5;
    if ( Size >> 5 != 0 )
    {
      do
      {
        v54 = *(_QWORD *)&v51[v6 - 8];
        v55 = *(_QWORD *)&v51[v6 - 16];
        v51 -= 32;
        *((_QWORD *)v51 + 3) = v54;
        *((_QWORD *)v51 + 2) = v55;
        v56 = *(_QWORD *)&v51[v6];
        --v52;
        *((_QWORD *)v51 + 1) = *(_QWORD *)&v51[v6 + 8];
        *(_QWORD *)v51 = v56;
      }
      while ( v52 != 0 );
      Size &= 0x1Fu;
    }
    v53 = Size >> 3;
    if ( Size >> 3 != 0 )
    {
      do
      {
        v51 -= 8;
        --v53;
        *(_QWORD *)v51 = *(_QWORD *)&v51[v6];
      }
      while ( v53 != 0 );
      Size &= 7u;
    }
    if ( Size == 0 )
      return v3;
    v10 = &v51[-Size];
    Src = &v51[v6 - Size];
    goto MoveBytes16a;
  }
  if ( Size <= 0x20 )
    goto Move17_32;
  v57 = (char *)a1 + Size;
  if ( ((unsigned __int8)v57 & 0xF) != 0 )
  {
    v58 = v57 - 16;
    v61 = *(_OWORD *)&v58[v6];
    v62 = v58;
    LOBYTE(v58) = (unsigned __int8)v58 & 0xF0;
    v59 = *(_OWORD *)&v58[v6];
    *(_OWORD *)v62 = v61;
    v60 = v58 - (char *)v3;
  }
  else
  {
    v58 = v57 - 16;
    v59 = *(_OWORD *)&v58[v6];
    v60 = Size - 16;
  }
  v63 = v60 >> 7;
  if ( v60 >> 7 != 0 )
  {
    for ( *(_OWORD *)v58 = v59; ; *(_OWORD *)v58 = v69 )
    {
      v64 = *(_OWORD *)&v58[v6 - 16];
      v65 = *(_OWORD *)&v58[v6 - 32];
      v58 -= 128;
      *((_OWORD *)v58 + 7) = v64;
      *((_OWORD *)v58 + 6) = v65;
      v66 = *(_OWORD *)&v58[v6 + 64];
      --v63;
      *((_OWORD *)v58 + 5) = *(_OWORD *)&v58[v6 + 80];
      *((_OWORD *)v58 + 4) = v66;
      v67 = *(_OWORD *)&v58[v6 + 32];
      *((_OWORD *)v58 + 3) = *(_OWORD *)&v58[v6 + 48];
      *((_OWORD *)v58 + 2) = v67;
      v68 = *(_OWORD *)&v58[v6 + 16];
      v69 = *(_OWORD *)&v58[v6];
      if ( v63 == 0 )
        break;
      *((_OWORD *)v58 + 1) = v68;
    }
    *((_OWORD *)v58 + 1) = v68;
    v60 &= 0x7Fu;
    v59 = v69;
  }
  for ( j = v60 >> 4; j != 0; --j )
  {
    *(_OWORD *)v58 = v59;
    v58 -= 16;
    v59 = *(_OWORD *)&v58[v6];
  }
  if ( (v60 & 0xF) != 0 )
    *v3 = *v4;
  *(_OWORD *)v58 = v59;
  return v3;
}
