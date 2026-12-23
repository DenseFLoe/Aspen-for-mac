__int64 __fastcall sub_18012D7B0(int a1, unsigned int a2, const void *a3, char *a4)
{
  __int64 v6; // rbx
  int v8; // esi
  unsigned int v9; // edi
  const char *v11; // rdx
  __int64 v12; // r13
  __int64 v13; // rbx
  __int128 *v14; // rdx
  _OWORD *v15; // rcx
  __int64 i; // rax
  __int128 v17; // xmm0
  _OWORD *v18; // rax
  _OWORD *v19; // rdx
  __int64 j; // rcx
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  int v30; // ecx
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 *v33; // rdx
  __int128 *v34; // rcx
  __int64 k; // rax
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int64 v44; // rax
  __int128 *v45; // rdx
  _OWORD *v46; // rcx
  __int64 m; // rax
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  __int128 *v56; // rdx
  char *v57; // rcx
  __int64 n; // rax
  __int128 v59; // xmm0
  __int128 v60; // xmm1
  __int128 v61; // xmm0
  __int128 v62; // xmm1
  __int128 v63; // xmm0
  __int128 v64; // xmm1
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  _BYTE v67[272]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v68[544]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v69[768]; // [rsp+370h] [rbp+270h] BYREF
  _DWORD Src[852]; // [rsp+670h] [rbp+570h] BYREF
  _BYTE v71[529]; // [rsp+13C0h] [rbp+12C0h] BYREF
  _BYTE v72[3397]; // [rsp+15D1h] [rbp+14D1h] BYREF
  _BYTE v73[770]; // [rsp+2316h] [rbp+2216h] BYREF
  char v74[280]; // [rsp+2618h] [rbp+2518h] BYREF
  char Destination[112]; // [rsp+2730h] [rbp+2630h] BYREF

  v6 = a1;
  v8 = 0;
  v9 = 0;
  Src[0] = 3397;
  sub_180025630(2u, off_1804B0440, 181, aEntered_75);
  if ( (unsigned int)v6 <= 6 )
  {
    sub_180025630(
      2u,
      off_1804B0440,
      199,
      "eventName %d, service_num %d, key_ptr %p, VLSoutKeyStruct %p )\n",
      v6,
      a2,
      a3,
      a4);
    v11 = a4 + 30001;
    if ( a4 == (char *)-30001LL || *v11 == 0 )
    {
      return 0;
    }
    else
    {
      strncpy(Destination, v11, 0x63u);
      v12 = v6;
      v13 = qword_180538990[v6];
      memset(Src, 0, 0xD45u);
      memset(v68, 0, 0x211u);
      memset(v69, 0, sizeof(v69));
      memset(v67, 0, sizeof(v67));
      if ( v13 != 0 )
      {
        do
        {
          if ( strcmp(Destination, (const char *)(v13 + 8)) == 0 )
          {
            if ( v12 == 6 )
              return 0;
            Src[0] = 3397;
            if ( (unsigned int)sub_18013C910(a2, Src) != 0 )
              memset(Src, 0, 0xD45u);
            if ( (unsigned int)sub_18013CAF0(a2, a3, v68) != 0 )
            {
              v14 = nullptr;
              v15 = v68;
              if ( ((unsigned __int8)v68 & 0xF) != 0 )
              {
                memmove(v68, nullptr, 0x211u);
              }
              else
              {
                for ( i = 4; i != 0; --i )
                {
                  v17 = *v14;
                  v15 += 8;
                  v14 += 8;
                  *(v15 - 8) = v17;
                  *(v15 - 7) = *(v14 - 7);
                  *(v15 - 6) = *(v14 - 6);
                  *(v15 - 5) = *(v14 - 5);
                  *(v15 - 4) = *(v14 - 4);
                  *(v15 - 3) = *(v14 - 3);
                  *(v15 - 2) = *(v14 - 2);
                  *(v15 - 1) = *(v14 - 1);
                }
                *v15 = *v14;
                *((_BYTE *)v15 + 16) = *((_BYTE *)v14 + 16);
              }
            }
            sub_18013CD10(v69);
            sub_18013CDF0(a2, (unsigned int)&v68[160], (_DWORD)a4 + 7501, (_DWORD)a4 + 22501, (__int64)v67);
            v18 = Src;
            v19 = v72;
            if ( (((unsigned __int8)v72 | (unsigned __int8)Src) & 0xF) != 0 )
            {
              memmove(v72, Src, 0xD45u);
            }
            else
            {
              for ( j = 26; j != 0; --j )
              {
                v21 = *v18;
                v22 = v18[1];
                v19 += 8;
                v18 += 8;
                *(v19 - 8) = v21;
                v23 = *(v18 - 6);
                *(v19 - 7) = v22;
                v24 = *(v18 - 5);
                *(v19 - 6) = v23;
                v25 = *(v18 - 4);
                *(v19 - 5) = v24;
                v26 = *(v18 - 3);
                *(v19 - 4) = v25;
                v27 = *(v18 - 2);
                *(v19 - 3) = v26;
                v28 = *(v18 - 1);
                *(v19 - 2) = v27;
                *(v19 - 1) = v28;
              }
              v29 = v18[1];
              v30 = *((_DWORD *)v18 + 16);
              *v19 = *v18;
              v31 = v18[2];
              v19[1] = v29;
              v32 = v18[3];
              v19[2] = v31;
              v19[3] = v32;
              *((_DWORD *)v19 + 16) = v30;
              *((_BYTE *)v19 + 68) = *((_BYTE *)v18 + 68);
            }
            v33 = (__int128 *)v68;
            v34 = (__int128 *)v71;
            if ( (((unsigned __int8)v71 | (unsigned __int8)v68) & 0xF) != 0 )
            {
              memmove(v71, v68, 0x211u);
            }
            else
            {
              for ( k = 4; k != 0; --k )
              {
                v36 = *v33;
                v37 = v33[1];
                v34 += 8;
                v33 += 8;
                *(v34 - 8) = v36;
                v38 = *(v33 - 6);
                *(v34 - 7) = v37;
                v39 = *(v33 - 5);
                *(v34 - 6) = v38;
                v40 = *(v33 - 4);
                *(v34 - 5) = v39;
                v41 = *(v33 - 3);
                *(v34 - 4) = v40;
                v42 = *(v33 - 2);
                *(v34 - 3) = v41;
                v43 = *(v33 - 1);
                *(v34 - 2) = v42;
                *(v34 - 1) = v43;
              }
              v44 = *((unsigned __int8 *)v33 + 16);
              *v34 = *v33;
              *((_BYTE *)v34 + 16) = v44;
            }
            v45 = (__int128 *)v69;
            v46 = v73;
            if ( (((unsigned __int8)v73 | (unsigned __int8)v69) & 0xF) != 0 )
            {
              memmove(v73, v69, 0x300u);
            }
            else
            {
              for ( m = 6; m != 0; --m )
              {
                v48 = *v45;
                v49 = v45[1];
                v46 += 8;
                v45 += 8;
                *(v46 - 8) = v48;
                v50 = *(v45 - 6);
                *(v46 - 7) = v49;
                v51 = *(v45 - 5);
                *(v46 - 6) = v50;
                v52 = *(v45 - 4);
                *(v46 - 5) = v51;
                v53 = *(v45 - 3);
                *(v46 - 4) = v52;
                v54 = *(v45 - 2);
                *(v46 - 3) = v53;
                v55 = *(v45 - 1);
                *(v46 - 2) = v54;
                *(v46 - 1) = v55;
              }
            }
            v56 = (__int128 *)v67;
            v57 = v74;
            if ( (((unsigned __int8)v74 | (unsigned __int8)v67) & 0xF) != 0 )
            {
              memmove(v74, v67, 0x110u);
            }
            else
            {
              for ( n = 2; n != 0; --n )
              {
                v59 = *v56;
                v60 = v56[1];
                v57 += 128;
                v56 += 8;
                *((_OWORD *)v57 - 8) = v59;
                v61 = *(v56 - 6);
                *((_OWORD *)v57 - 7) = v60;
                v62 = *(v56 - 5);
                *((_OWORD *)v57 - 6) = v61;
                v63 = *(v56 - 4);
                *((_OWORD *)v57 - 5) = v62;
                v64 = *(v56 - 3);
                *((_OWORD *)v57 - 4) = v63;
                v65 = *(v56 - 2);
                *((_OWORD *)v57 - 3) = v64;
                v66 = *(v56 - 1);
                *((_OWORD *)v57 - 2) = v65;
                *((_OWORD *)v57 - 1) = v66;
              }
              *(_OWORD *)v57 = *v56;
            }
            v9 = (*(__int64 (__fastcall **)(_BYTE *, char *, char *, __int64))v13)(v71, a4 + 30129, a4 + 31153, 1024);
            if ( v9 == 101 )
              return 101;
            v8 = 1;
          }
          v13 = *(_QWORD *)(v13 + 5080);
        }
        while ( v13 != 0 );
        if ( v8 == 0 )
          return 18;
        return v9;
      }
      else
      {
        return 18;
      }
    }
  }
  else
  {
    sub_180025630(4u, off_1804B0440, 192, (const char *)0x11A);
    return 11;
  }
}
