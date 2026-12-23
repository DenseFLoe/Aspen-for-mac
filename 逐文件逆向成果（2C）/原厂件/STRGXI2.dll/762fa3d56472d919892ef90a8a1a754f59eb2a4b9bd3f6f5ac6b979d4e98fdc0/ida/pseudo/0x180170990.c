__int64 __fastcall sub_180170990(__int64 a1, _DWORD *a2, signed int *a3, __int64 a4, _DWORD *a5, int a6)
{
  int v6; // edi
  int v10; // ebx
  __int64 result; // rax
  int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  int v17; // ebx
  unsigned int *v18; // rsi
  int v19; // r9d
  unsigned __int8 *v20; // rax
  int v21; // ecx
  int v22; // edx
  unsigned int v23; // esi
  unsigned int v24; // r9d
  int v25; // ebx
  int v26; // ebx
  int v27; // eax
  unsigned int *i; // rbx
  __int64 v29; // rsi
  char *v30; // r8
  __int64 v31; // rax
  char *v32; // r8
  __int64 v33; // rax
  int v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h]
  __int64 v36; // [rsp+60h] [rbp-A0h]
  int Src; // [rsp+70h] [rbp-90h] BYREF
  char v38; // [rsp+74h] [rbp-8Ch]
  int v39; // [rsp+B4h] [rbp-4Ch]
  char v40; // [rsp+B8h] [rbp-48h]
  char v41; // [rsp+F8h] [rbp-8h]
  __int64 v42; // [rsp+138h] [rbp+38h]
  char v43; // [rsp+140h] [rbp+40h]
  __int64 v44; // [rsp+180h] [rbp+80h]
  char v45; // [rsp+188h] [rbp+88h]
  __int64 v46; // [rsp+1A1h] [rbp+A1h]
  __int64 v47; // [rsp+1A9h] [rbp+A9h]
  __int64 v48; // [rsp+1B1h] [rbp+B1h]
  __int64 v49; // [rsp+1B9h] [rbp+B9h]
  __int64 v50; // [rsp+1C1h] [rbp+C1h]
  __int64 v51; // [rsp+1C9h] [rbp+C9h]
  __int64 v52; // [rsp+1D1h] [rbp+D1h]
  __int64 v53; // [rsp+1D9h] [rbp+D9h]
  int v54; // [rsp+1E1h] [rbp+E1h]
  char v55; // [rsp+1E5h] [rbp+E5h]
  char v56; // [rsp+225h] [rbp+125h]
  char v57; // [rsp+626h] [rbp+526h]
  int v58; // [rsp+650h] [rbp+550h] BYREF
  char v59; // [rsp+654h] [rbp+554h]
  int v60; // [rsp+694h] [rbp+594h]
  char v61; // [rsp+698h] [rbp+598h]
  char v62; // [rsp+6D8h] [rbp+5D8h]
  __int64 v63; // [rsp+718h] [rbp+618h]
  char v64; // [rsp+720h] [rbp+620h]
  __int64 v65; // [rsp+760h] [rbp+660h]
  char v66; // [rsp+768h] [rbp+668h]
  __int64 v67; // [rsp+781h] [rbp+681h]
  __int64 v68; // [rsp+789h] [rbp+689h]
  __int64 v69; // [rsp+791h] [rbp+691h]
  __int64 v70; // [rsp+799h] [rbp+699h]
  __int64 v71; // [rsp+7A1h] [rbp+6A1h]
  __int64 v72; // [rsp+7A9h] [rbp+6A9h]
  __int64 v73; // [rsp+7B1h] [rbp+6B1h]
  __int64 v74; // [rsp+7B9h] [rbp+6B9h]
  int v75; // [rsp+7C1h] [rbp+6C1h]
  char v76; // [rsp+7C5h] [rbp+6C5h]
  char v77; // [rsp+805h] [rbp+705h]
  char v78; // [rsp+C06h] [rbp+B06h]
  unsigned int v79[4]; // [rsp+C30h] [rbp+B30h] BYREF
  char Buffer[8]; // [rsp+C40h] [rbp+B40h] BYREF
  __int64 v81; // [rsp+C48h] [rbp+B48h]
  __int64 v82; // [rsp+C50h] [rbp+B50h]
  __int64 v83; // [rsp+C58h] [rbp+B58h]
  __int16 v84; // [rsp+C60h] [rbp+B60h]
  char v85; // [rsp+C62h] [rbp+B62h]
  _BYTE v86[112]; // [rsp+C70h] [rbp+B70h] BYREF

  *a2 = -1;
  *a3 = -1;
  v6 = 0;
  v35 = a4;
  v36 = (__int64)a5;
  v10 = 0;
  *a5 = -1;
  memset(v86, 0, 0x65u);
  result = 0;
  Src = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v42 = 0;
  v55 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v56 = 0;
  v57 = 0;
  if ( a1 == 0 )
    return 11;
  v12 = *(_DWORD *)(a1 + 20);
  v13 = a1 + 20;
  if ( v12 != 0 || *(_DWORD *)(a1 + 64) != 0 )
  {
    v14 = *(int *)(a1 + 1200);
    if ( v14 > 0 )
    {
      do
      {
        v15 = *(_DWORD *)(v13 + 44);
        v13 += 4;
        v10 |= *(_DWORD *)(v13 - 4) | v15;
        --v14;
      }
      while ( v14 != 0 );
    }
    if ( *(_DWORD *)(a1 + 136) == 1 && (v10 & 0x80u) != 0 )
      return 0;
    v16 = *(_DWORD *)(a1 + 4756);
    if ( v16 == 4 && v12 == 1 )
    {
      sub_180169780(v79, 12);
      v17 = 0;
      v18 = v79;
      do
      {
        v19 = *v18;
        v58 = 0;
        v59 = 0;
        v60 = 0;
        v61 = 0;
        v62 = 0;
        v63 = 0;
        v76 = 0;
        v64 = 0;
        v65 = 0;
        v66 = 0;
        v77 = 0;
        v78 = 0;
        v67 = 0;
        v68 = 0;
        v69 = 0;
        v70 = 0;
        v71 = 0;
        v72 = 0;
        v73 = 0;
        v74 = 0;
        v75 = 0;
        *(_QWORD *)Buffer = 0;
        v81 = 0;
        v82 = 0;
        v83 = 0;
        v84 = 0;
        v85 = 0;
        snprintf(Buffer, 0x22u, "%lx", v19);
        sscanf(Buffer, "%lx", &v58);
        if ( (unsigned int)sub_180169D10((__int64)&v58, 1u, 0, v86) == 0 )
        {
          v20 = (unsigned __int8 *)(a1 + 1204);
          do
          {
            v21 = (unsigned __int8)v86[(_QWORD)v20 - 1204 - a1];
            v22 = *v20 - v21;
            if ( v22 != 0 )
              break;
            ++v20;
          }
          while ( v21 != 0 );
          if ( v22 == 0 )
            return 0;
        }
        ++v17;
        ++v18;
      }
      while ( (unsigned __int64)v17 < 3 );
      if ( *(_DWORD *)(a1 + 64) != 256 )
        return 123;
      sub_180158270(2u, off_1804B94B0[0], 4285, aLuPP_1, 256, &Src, &v34);
      v34 = 0;
      v23 = sub_180166730((__int64)&Src);
      if ( v23 != 0 )
        return v23;
      if ( (unsigned int)sub_18016B2B0((__int64)&Src) != 0 )
        return 151;
      v24 = *(_DWORD *)(a1 + 64);
      v34 = 256;
      if ( (unsigned int)sub_180168300(&Src, 0, (char *)(a1 + 1391), v24, a6) != 0 )
        return 123;
      else
        return 0;
    }
    else
    {
      if ( (v10 & 0x80u) != 0 )
        v10 ^= 0x80u;
      if ( v10 != 0 )
      {
        if ( v16 < 11 && (v10 & 4) != 0 )
        {
          v25 = v10 ^ 4;
          v34 = 0;
          if ( v25 != 0 )
          {
            result = sub_180169F00(v25, &Src, &v34, a6);
            if ( (_DWORD)result != 0 && (_DWORD)result != 147 && (_DWORD)result != 151 )
              return result;
          }
          else
          {
            result = sub_180166730((__int64)&Src);
            if ( (_DWORD)result != 0 )
              return result;
          }
          v39 = 0;
          v26 = sub_18017E870();
          if ( v26 == 0 || (unsigned int)sub_18016A6E0((__int64)v79) != 0 )
          {
            v27 = v34;
          }
          else
          {
            v39 = v26 ^ (v79[0] + *(_QWORD *)v79 / 0xFFFFFFFFLL);
            v27 = v34 | 4;
            v34 |= 4u;
          }
          if ( v27 == 0 )
            return 151;
        }
        else
        {
          result = sub_180169F00(v10, &Src, &v34, a6);
          if ( (_DWORD)result != 0 )
            return result;
        }
      }
      if ( *(int *)(a1 + 1200) <= 0 )
      {
        return 123;
      }
      else
      {
        for ( i = (unsigned int *)(a1 + 64); ; ++i )
        {
          v29 = 17LL * v6;
          v30 = (char *)(v29 + a1 + 1204);
          v31 = -1;
          do
            ++v31;
          while ( v30[v31] != 0 );
          if ( v31 != 0 && (unsigned int)sub_18016BAC0(&Src, 1, v30, *(i - 11), a2, a3, v35, v36, a6) == 0 )
            break;
          v32 = (char *)(v29 + a1 + 1391);
          v33 = -1;
          do
            ++v33;
          while ( v32[v33] != 0 );
          if ( v33 != 0 && (unsigned int)sub_18016BAC0(&Src, 1, v32, *i, a2, a3, v35, v36, a6) == 0 )
            break;
          if ( ++v6 >= *(_DWORD *)(a1 + 1200) )
            return 123;
        }
        return 0;
      }
    }
  }
  return result;
}
