__int64 __fastcall sub_1800158E0(__int64 a1, _DWORD *a2, int *a3, __int64 a4, _DWORD *a5, int a6)
{
  int v6; // edi
  int v10; // ebx
  __int64 result; // rax
  int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  int v16; // ebx
  __int64 *v17; // rsi
  int v18; // r9d
  unsigned __int8 *v19; // rax
  int v20; // ecx
  int v21; // edx
  unsigned int v22; // esi
  int v23; // r9d
  const char *v24; // rax
  int v25; // ebx
  bool v26; // zf
  int v27; // eax
  unsigned int *i; // rbx
  __int64 v29; // rsi
  char *v30; // r8
  __int64 v31; // rax
  char *v32; // r8
  __int64 v33; // rax
  int v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h]
  int Src; // [rsp+60h] [rbp-A0h] BYREF
  char v37; // [rsp+64h] [rbp-9Ch]
  int v38; // [rsp+A4h] [rbp-5Ch]
  char v39; // [rsp+A8h] [rbp-58h]
  char v40; // [rsp+E8h] [rbp-18h]
  __int64 v41; // [rsp+128h] [rbp+28h]
  char v42; // [rsp+130h] [rbp+30h]
  __int64 v43; // [rsp+170h] [rbp+70h]
  char v44; // [rsp+178h] [rbp+78h]
  __int64 v45; // [rsp+191h] [rbp+91h]
  __int64 v46; // [rsp+199h] [rbp+99h]
  __int64 v47; // [rsp+1A1h] [rbp+A1h]
  __int64 v48; // [rsp+1A9h] [rbp+A9h]
  __int64 v49; // [rsp+1B1h] [rbp+B1h]
  __int64 v50; // [rsp+1B9h] [rbp+B9h]
  __int64 v51; // [rsp+1C1h] [rbp+C1h]
  __int64 v52; // [rsp+1C9h] [rbp+C9h]
  int v53; // [rsp+1D1h] [rbp+D1h]
  char v54; // [rsp+1D5h] [rbp+D5h]
  char v55; // [rsp+215h] [rbp+115h]
  char v56; // [rsp+616h] [rbp+516h]
  int v57; // [rsp+640h] [rbp+540h] BYREF
  char v58; // [rsp+644h] [rbp+544h]
  int v59; // [rsp+684h] [rbp+584h]
  char v60; // [rsp+688h] [rbp+588h]
  char v61; // [rsp+6C8h] [rbp+5C8h]
  __int64 v62; // [rsp+708h] [rbp+608h]
  char v63; // [rsp+710h] [rbp+610h]
  __int64 v64; // [rsp+750h] [rbp+650h]
  char v65; // [rsp+758h] [rbp+658h]
  __int64 v66; // [rsp+771h] [rbp+671h]
  __int64 v67; // [rsp+779h] [rbp+679h]
  __int64 v68; // [rsp+781h] [rbp+681h]
  __int64 v69; // [rsp+789h] [rbp+689h]
  __int64 v70; // [rsp+791h] [rbp+691h]
  __int64 v71; // [rsp+799h] [rbp+699h]
  __int64 v72; // [rsp+7A1h] [rbp+6A1h]
  __int64 v73; // [rsp+7A9h] [rbp+6A9h]
  int v74; // [rsp+7B1h] [rbp+6B1h]
  char v75; // [rsp+7B5h] [rbp+6B5h]
  char v76; // [rsp+7F5h] [rbp+6F5h]
  char v77; // [rsp+BF6h] [rbp+AF6h]
  __int64 v78[2]; // [rsp+C20h] [rbp+B20h] BYREF
  char Buffer[8]; // [rsp+C30h] [rbp+B30h] BYREF
  __int64 v80; // [rsp+C38h] [rbp+B38h]
  __int64 v81; // [rsp+C40h] [rbp+B40h]
  __int64 v82; // [rsp+C48h] [rbp+B48h]
  __int16 v83; // [rsp+C50h] [rbp+B50h]
  char v84; // [rsp+C52h] [rbp+B52h]
  _BYTE v85[112]; // [rsp+C60h] [rbp+B60h] BYREF

  *a2 = -1;
  *a3 = -1;
  v6 = 0;
  v78[0] = a4;
  v35 = (__int64)a5;
  v10 = 0;
  *a5 = -1;
  memset(v85, 0, 0x65u);
  result = 0;
  Src = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v41 = 0;
  v54 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v55 = 0;
  v56 = 0;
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
    if ( *(_DWORD *)(a1 + 4764) == 4 && v12 == 1 )
    {
      sub_18000EA30((unsigned int *)v78, 12);
      v16 = 0;
      v17 = v78;
      do
      {
        v18 = *(_DWORD *)v17;
        v57 = 0;
        v58 = 0;
        v59 = 0;
        v60 = 0;
        v61 = 0;
        v62 = 0;
        v75 = 0;
        v63 = 0;
        v64 = 0;
        v65 = 0;
        v76 = 0;
        v77 = 0;
        v66 = 0;
        v67 = 0;
        v68 = 0;
        v69 = 0;
        v70 = 0;
        v71 = 0;
        v72 = 0;
        v73 = 0;
        v74 = 0;
        *(_QWORD *)Buffer = 0;
        v80 = 0;
        v81 = 0;
        v82 = 0;
        v83 = 0;
        v84 = 0;
        snprintf(Buffer, 0x22u, "%lx", v18);
        sscanf(Buffer, "%lx", &v57);
        if ( (unsigned int)sub_18000EFC0((__int64)&v57, 1, 0, v85) == 0 )
        {
          v19 = (unsigned __int8 *)(a1 + 1204);
          do
          {
            v20 = (unsigned __int8)v85[(_QWORD)v19 - 1204 - a1];
            v21 = *v19 - v20;
            if ( v21 != 0 )
              break;
            ++v19;
          }
          while ( v20 != 0 );
          if ( v21 == 0 )
            return 0;
        }
        ++v16;
        v17 = (__int64 *)((char *)v17 + 4);
      }
      while ( (unsigned __int64)v16 < 3 );
      if ( *(_DWORD *)(a1 + 64) != 256 )
        return 123;
      sub_180025630(2, off_1804767D0[0], 3678, "( %lu, %p, %p )", 256, &Src, &v34);
      v34 = 0;
      v22 = sub_18000BA70((__int64)&Src);
      if ( v22 != 0 )
        return v22;
      if ( (unsigned int)sub_1800104E0((__int64)&Src) != 0 )
        return 151;
      v23 = *(_DWORD *)(a1 + 64);
      v34 = 256;
      if ( (unsigned int)sub_18000D5B0(&Src, 0, (char *)(a1 + 1391), v23, a6) != 0 )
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
        v24 = (const char *)sub_180008EF0();
        if ( v24 != nullptr && stricmp(v24, aNoNet_7) == 0 )
        {
          if ( *(int *)(a1 + 4764) >= 11 )
          {
            result = sub_18000F130(v10, &Src, nullptr, a6);
            if ( (_DWORD)result != 0 )
              return result;
          }
          else
          {
            sub_180014E60((__int64)&Src, 0, a6);
          }
        }
        else if ( *(int *)(a1 + 4764) < 11 && (v10 & 4) != 0 )
        {
          v25 = v10 ^ 4;
          v34 = 0;
          if ( v25 != 0 )
          {
            result = sub_18000F130(v25, &Src, &v34, a6);
            if ( (_DWORD)result != 0 && (_DWORD)result != 147 && (_DWORD)result != 151 )
              return result;
          }
          else
          {
            result = sub_18000BA70((__int64)&Src);
            if ( (_DWORD)result != 0 )
              return result;
          }
          v26 = (unsigned int)sub_18000FF90((__int64)&Src) == 0;
          v27 = v34;
          if ( v26 )
          {
            v27 = v34 | 4;
            v34 |= 4u;
          }
          if ( v27 == 0 )
            return 151;
        }
        else
        {
          result = sub_18000F130(v10, &Src, &v34, a6);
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
          if ( v31 != 0 && (unsigned int)sub_1800108C0(&Src, 1, v30, *(i - 11), a2, a3, v78[0], v35, a6) == 0 )
            break;
          v32 = (char *)(v29 + a1 + 1391);
          v33 = -1;
          do
            ++v33;
          while ( v32[v33] != 0 );
          if ( v33 != 0 && (unsigned int)sub_1800108C0(&Src, 1, v32, *i, a2, a3, v78[0], v35, a6) == 0 )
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
