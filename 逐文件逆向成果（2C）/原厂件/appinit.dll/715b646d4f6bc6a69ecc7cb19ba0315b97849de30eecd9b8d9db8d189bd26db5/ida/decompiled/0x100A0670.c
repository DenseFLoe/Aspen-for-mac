__int16 __stdcall sub_100A0670(int a1, unsigned __int16 a2, _BYTE *a3, void *a4, _DWORD *a5, unsigned __int16 a6)
{
  _BYTE *v6; // ebp
  __int16 result; // ax
  unsigned __int16 *v8; // eax
  int v9; // ebx
  unsigned __int16 v10; // si
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // cx
  int v13; // eax
  unsigned int v14; // eax
  _DWORD *v15; // ecx
  _DWORD *v16; // edx
  int v17; // esi
  unsigned int v18; // eax
  unsigned __int8 *v19; // ecx
  unsigned __int8 *v20; // edx
  unsigned int v21; // eax
  unsigned __int8 *v22; // ecx
  unsigned __int8 *v23; // edx
  unsigned __int8 *v24; // ecx
  unsigned __int8 *v25; // edx
  int v26; // eax
  unsigned __int16 v27; // bp
  int v28; // eax
  size_t v29; // ebp
  const char *v30; // eax
  char *v31; // esi
  const char *v32; // eax
  char *v33; // esi
  const char *v34; // eax
  char *v35; // esi
  __int16 v36; // ax
  void *v37; // esi
  __int16 v38; // di
  unsigned __int16 v39; // di
  bool v40; // cf
  unsigned __int16 v41; // [esp+14h] [ebp-21BCh]
  unsigned __int16 v42; // [esp+1Ch] [ebp-21B4h]
  int v43; // [esp+1Ch] [ebp-21B4h]
  int v44; // [esp+20h] [ebp-21B0h] BYREF
  int v45; // [esp+24h] [ebp-21ACh] BYREF
  size_t Size; // [esp+28h] [ebp-21A8h] BYREF
  int v47; // [esp+2Ch] [ebp-21A4h] BYREF
  int v48; // [esp+30h] [ebp-21A0h] BYREF
  int v49; // [esp+34h] [ebp-219Ch]
  _DWORD v50[3]; // [esp+38h] [ebp-2198h] BYREF
  _DWORD v51[3]; // [esp+44h] [ebp-218Ch] BYREF
  _DWORD v52[3]; // [esp+50h] [ebp-2180h] BYREF
  _DWORD v53[5]; // [esp+5Ch] [ebp-2174h] BYREF
  int v54; // [esp+70h] [ebp-2160h]
  _BYTE v55[56]; // [esp+74h] [ebp-215Ch] BYREF
  _BYTE v56[116]; // [esp+ACh] [ebp-2124h] BYREF
  _BYTE v57[116]; // [esp+120h] [ebp-20B0h] BYREF
  char v58[80]; // [esp+194h] [ebp-203Ch] BYREF
  int v59[20]; // [esp+1E4h] [ebp-1FECh] BYREF
  char v60[64]; // [esp+234h] [ebp-1F9Ch] BYREF
  char v61[1000]; // [esp+274h] [ebp-1F5Ch] BYREF
  char v62[1000]; // [esp+65Ch] [ebp-1B74h] BYREF
  _BYTE v63[1024]; // [esp+A44h] [ebp-178Ch] BYREF
  _BYTE v64[1000]; // [esp+E44h] [ebp-138Ch] BYREF
  char v65[1000]; // [esp+122Ch] [ebp-FA4h] BYREF
  char Destination[1000]; // [esp+1614h] [ebp-BBCh] BYREF
  _BYTE v67[1000]; // [esp+19FCh] [ebp-7D4h] BYREF
  char v68[1000]; // [esp+1DE4h] [ebp-3ECh] BYREF

  v6 = a3;
  v45 = a1;
  memset(v55, 0, sizeof(v55));
  v49 = 0;
  memset(v63, 0, sizeof(v63));
  Size = 0;
  v41 = 0;
  if ( a1 == 0 )
    return 16;
  v8 = sub_1009F750(*(_DWORD *)(a1 + 84), (int)dword_1054E268);
  v9 = (int)v8;
  if ( v8 == nullptr )
    return 2;
  if ( a3 == nullptr )
    return 16;
  v10 = a6;
  if ( a6 == 0 )
    return 16;
  v11 = v8[34];
  if ( v11 == 0 || v11 == 0xFFFF )
    return 71;
  v12 = *(_WORD *)(v9 + 456);
  if ( a2 >= v12 )
    return 5;
  if ( *(_BYTE *)(v9 + 1704) != 0 )
  {
    result = 16;
    if ( a6 <= 0x10u )
      return result;
    if ( *(_DWORD *)(v9 + 472) == 8 )
    {
      if ( a6 < 0x20u )
      {
        v6 = &a3[a6 - 16];
        v41 = a6 - 16;
        a6 = 16;
        v10 = 16;
        goto LABEL_25;
      }
      if ( (a6 & 1) == 1 )
        return result;
      v10 = a6 >> 1;
      v6 = &a3[a6 >> 1];
      a6 = v10;
      v41 = v10;
    }
    else if ( a6 < 0x20u )
    {
      a6 -= 16;
      v10 = a6;
    }
    else
    {
      if ( (a6 & 1) == 1 )
        return result;
      v10 = a6 >> 1;
      a6 >>= 1;
    }
    if ( v10 > 0x38u )
      return 20;
  }
  else
  {
    v41 = a6;
  }
LABEL_25:
  if ( *(_DWORD *)(v9 + 488) != 0 )
  {
    v13 = *(_DWORD *)(v9 + 472);
    if ( v13 == 5 || v13 == 7 )
    {
      if ( (*(_BYTE *)(v9 + 476) & 4) != 0 )
      {
        v27 = sub_1009CD40(v13, v12, a2, a3, a6, (unsigned int *)&v44, &v48, v9 + 492, v59, 0x50u, &v47);
        if ( v27 == 0 )
        {
          v27 = sub_1009FEA0(v45, v47, v59, 0x50u, v58, 80, &v45);
          if ( v27 == 0 )
            v27 = sub_1009D220(*(_DWORD *)(v9 + 472), v47, v58, v9 + 492, a3, v44, v48, (int)a4, a6, (int)a5);
          if ( v27 == 109 || v27 == 2 )
          {
            memmove(v55, a3, v10);
            if ( v44 - v10 > 0 )
              memset(&v55[v10], 165, v44 - v10);
            if ( a4 != nullptr )
              memmove(a4, a3, v10);
            if ( a5 != nullptr )
            {
              if ( (unsigned int)v44 < 4 )
                v28 = v49;
              else
                v28 = *(_DWORD *)&v55[v44 - 4];
              LOWORD(v43) = HIWORD(v28);
              HIWORD(v43) = v28;
              *a5 = v43;
            }
            if ( v27 == 2 )
              v27 = 0;
          }
        }
        return sub_100978B0(v27, v9);
      }
    }
    else if ( v13 == 8 )
    {
      Size = 1024;
      result = sub_1009B800(*(_WORD *)(v9 + 456), a2, v6, a6, v9 + 492, v63, &Size);
      if ( result != 0 )
        return result;
      result = sub_100A0290(a1, v63, Size, v63, Size, &v45);
      if ( result != 0 )
        return result;
      result = sub_1009B600(v63, v9 + 492);
      if ( result != 0 )
        return result;
      v42 = sub_1009B9D0((int)v63, v41, a4, a5);
      v14 = v41;
      v15 = a4;
      v16 = v6;
      if ( v41 < 4u )
      {
LABEL_35:
        if ( v14 == 0 )
          goto LABEL_45;
      }
      else
      {
        while ( *v16 == *v15 )
        {
          v14 -= 4;
          ++v15;
          ++v16;
          if ( v14 < 4 )
            goto LABEL_35;
        }
      }
      v17 = *(unsigned __int8 *)v16 - *(unsigned __int8 *)v15;
      if ( v17 == 0 )
      {
        v18 = v14 - 1;
        v19 = (unsigned __int8 *)v15 + 1;
        v20 = (unsigned __int8 *)v16 + 1;
        if ( v18 == 0 )
          goto LABEL_45;
        v17 = *v20 - *v19;
        if ( v17 == 0 )
        {
          v21 = v18 - 1;
          v22 = v19 + 1;
          v23 = v20 + 1;
          if ( v21 == 0
            || (v17 = *v23 - *v22) == 0 && ((v24 = v22 + 1, v25 = v23 + 1, v21 == 1) || (v17 = *v25 - *v24) == 0) )
          {
LABEL_45:
            v26 = 0;
LABEL_46:
            if ( v26 == 0 )
            {
              if ( a4 != nullptr )
                sub_100981D0(a3, (int)a4, v41);
              if ( a5 != nullptr )
                sub_1009B460(a3, a5, a6);
            }
            return sub_100978B0(v42, v9);
          }
        }
      }
      v26 = 1;
      if ( v17 <= 0 )
        v26 = -1;
      goto LABEL_46;
    }
  }
  v54 = 0;
  memset(v62, 0, sizeof(v62));
  memset(Destination, 0, sizeof(Destination));
  memset(v65, 0, sizeof(v65));
  memset(v50, 0, sizeof(v50));
  memset(v53, 0, sizeof(v53));
  memset(v52, 0, sizeof(v52));
  memset(v57, 0, 0x70u);
  memset(v51, 0, sizeof(v51));
  memset(v56, 0, 0x70u);
  memset(v64, 0, 0x70u);
  memset(v61, 0, 0x70u);
  sub_100A56D0(v50, "%d", *(_DWORD *)(v9 + 4 * *(__int16 *)(v9 + 112) + 72));
  sub_100A56D0(v53, "%d", *(unsigned __int16 *)(v9 + 68));
  sub_100A56D0(v52, "%d", a2);
  v29 = v10;
  memmove(v57, a3, v10);
  sub_10062C60((int)v57, v10, v61);
  sub_100A56D0(v51, "%d", v10);
  result = sub_100972E0(a1, v60, 0x40u);
  if ( result != 0 )
    return result;
  v30 = (const char *)sub_100B5F70("!!!", 5);
  v31 = (char *)v30;
  if ( v30 != nullptr )
  {
    strcpy_s(Destination, 0x3E8u, v30);
    free(v31);
    v32 = (const char *)sub_100B5F70("###", 3);
    v33 = (char *)v32;
    if ( v32 != nullptr )
    {
      strcpy_s(v65, 0x3E8u, v32);
      free(v33);
      v34 = (const char *)sub_100B6200(v65);
      v35 = (char *)v34;
      if ( v34 != nullptr )
      {
        strcpy_s(v65, 0x3E8u, v34);
        free(v35);
        v36 = sub_100A7F90(v65, v9, v62);
        if ( v36 != 0 )
          return sub_100981F0(v36, v9);
        v37 = (void *)sub_100B6790(v62);
        if ( v37 == nullptr )
          return sub_100978B0(0x42u, v9);
        v38 = sub_100B65A0("###", 3, v37, v68, v67, v62);
        free(v37);
        if ( v38 != 0 )
          return sub_100978B0(0x42u, v9);
        v68[999] = 0;
        v67[999] = 0;
        if ( strcmp(v68, "error") == 0 )
        {
          v39 = unknown_libname_126(v67);
          if ( v39 != 109 )
            return sub_100978B0(v39, v9);
          memset(v61, 0, 0x70u);
          if ( (unsigned __int16)sub_100B65A0("!!!", 2, v62, v61, v64) == 0 )
          {
            sub_10062CD0(v61, v56);
            if ( a4 != nullptr )
              memmove(a4, v56, v29);
            if ( a5 != nullptr )
              *a5 = unknown_libname_126(v64);
            unknown_libname_169(v9 + 136);
            *(_QWORD *)(v9 + 136) += 120LL;
            return sub_100978B0(v39, v9);
          }
          return sub_100978B0(0x42u, v9);
        }
        memset(v61, 0, 0x70u);
        if ( (unsigned __int16)sub_100B65A0("!!!", 2, v62, v61, v64) != 0 )
          return sub_100978B0(0x42u, v9);
        sub_10062CD0(v61, v56);
        if ( a4 != nullptr )
          memmove(a4, v56, v29);
        if ( a5 != nullptr )
          *a5 = unknown_libname_126(v64);
        unknown_libname_169(v9 + 136);
        v40 = __CFADD__(*(_DWORD *)(v9 + 136), 120);
        *(_DWORD *)(v9 + 136) += 120;
        *(_DWORD *)(v9 + 140) += v40;
        return sub_100978B0(0, v9);
      }
    }
  }
  return sub_100978B0(0x4Au, v9);
}
