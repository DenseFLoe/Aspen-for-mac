__int64 __fastcall sub_1800B29A0(__int64 *a1, _DWORD *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // r12
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r13
  __int64 v10; // rdi
  __int64 v11; // rbp
  int v12; // r15d
  int v13; // eax
  int v14; // r9d
  int v15; // r14d
  int v16; // r10d
  int v17; // esi
  __int64 i; // r11
  unsigned __int8 *v19; // rcx
  int v20; // eax
  int v21; // edx
  int v22; // ebx
  _DWORD *v23; // r9
  unsigned __int8 *v24; // rcx
  int v25; // eax
  int v26; // edx
  __int64 v27; // r10
  int v28; // r9d
  __int64 v29; // r8
  unsigned __int8 *v30; // rax
  __int64 v31; // r8
  int v32; // ecx
  int v33; // edx
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // r9
  _DWORD *v37; // rcx
  int v38; // r10d
  char *v39; // r9
  __int64 v40; // r11
  int v41; // eax
  unsigned __int8 *v42; // rcx
  int v43; // eax
  int v44; // edx
  int v45; // eax
  unsigned __int8 *v46; // rcx
  int v47; // eax
  int v48; // edx
  unsigned __int8 *v49; // rax
  int v50; // ecx
  int v51; // edx
  unsigned __int8 *v52; // rax
  int v53; // ecx
  int v54; // edx
  int v55; // r10d
  int v56; // r9d
  unsigned __int8 *v57; // rcx
  int v58; // eax
  int v59; // edx
  _QWORD *j; // r9
  unsigned __int8 *v61; // rax
  __int64 v62; // r8
  int v63; // ecx
  int v64; // edx
  unsigned __int8 *v65; // rax
  int v66; // ecx
  int v67; // edx
  void *v68; // rcx
  __int64 v70; // [rsp+60h] [rbp+8h]

  sub_180025630(2u, off_1804A3BB0[0], 1014, aEntered_49);
  if ( a1 != nullptr )
  {
    v3 = *a1;
    v4 = sub_180024DB0(v3);
    v5 = v4;
    v70 = v4;
    if ( v4 != 0 )
    {
      *(_DWORD *)(v4 + 56) = 1;
      v6 = *(_QWORD *)(v3 + 8);
      v7 = sub_180024DB0(v6);
      v8 = *(_QWORD *)(v5 + 40);
      v9 = v7;
      if ( *(_DWORD *)(v8 + 84) == 0 && (*(_DWORD *)(v8 + 11120) & 0xFFFFFFFD) == 0 )
      {
        if ( v6 == 0 )
          return 0;
        while ( v9 != 0 )
        {
          v10 = *(_QWORD *)(v9 + 40);
          v11 = *(_QWORD *)(v5 + 40);
          sub_180025630(2u, off_1804A3BB8[0], 692, aEntered_50);
          if ( (unsigned int)sub_1801262F0(v11) != 0 )
            break;
          if ( (unsigned int)sub_1801262F0(v10) != 0 )
            break;
          if ( *(_DWORD *)(v11 + 84) != 0 )
            break;
          v12 = *(_DWORD *)(v11 + 11120);
          if ( v12 == 1 )
            break;
          if ( *(_DWORD *)(v10 + 84) != 0 )
            break;
          v13 = *(_DWORD *)(v10 + 11120);
          if ( v13 == 1 || v12 == 2 && v13 == 0 )
            break;
          if ( v12 == 0 && v13 == 2 )
            break;
          if ( *(_DWORD *)(v11 + 27440) != *(_DWORD *)(v10 + 27440)
            || *(_DWORD *)(v11 + 27452) == 1
            && *(_DWORD *)(v10 + 27452) == 1
            && *(_QWORD *)(v11 + 27464) != *(_QWORD *)(v10 + 27464) )
          {
            break;
          }
          if ( *(_DWORD *)(v11 + 144) != *(_DWORD *)(v10 + 144) )
            break;
          if ( *(_DWORD *)(v11 + 148) != *(_DWORD *)(v10 + 148) )
            break;
          if ( *(_DWORD *)(v11 + 152) != *(_DWORD *)(v10 + 152) )
            break;
          if ( *(_DWORD *)(v11 + 76) != *(_DWORD *)(v10 + 76) )
            break;
          v14 = *(_DWORD *)(v10 + 27308);
          if ( *(_DWORD *)(v11 + 27308) != v14 )
            break;
          v15 = *(_DWORD *)(v10 + 11104);
          if ( *(_DWORD *)(v11 + 11104) != v15 )
            break;
          if ( *(_DWORD *)(v11 + 11112) != *(_DWORD *)(v10 + 11112) )
            break;
          if ( *(_DWORD *)(v11 + 140) != *(_DWORD *)(v10 + 140) )
            break;
          v16 = *(_DWORD *)(v11 + 156);
          if ( v16 != *(_DWORD *)(v10 + 156) || *(_DWORD *)(v11 + 160) != *(_DWORD *)(v10 + 160) )
            break;
          v17 = 0;
          for ( i = 0; v17 < v14; ++i )
          {
            v19 = (unsigned __int8 *)(17LL * v17 + v11 + 27312);
            do
            {
              v20 = v19[v10 - v11];
              v21 = *v19 - v20;
              if ( v21 != 0 )
                break;
              ++v19;
            }
            while ( v20 != 0 );
            if ( v21 != 0 )
              goto LABEL_132;
            ++v17;
          }
          if ( v16 == 1 )
          {
            v22 = *(_DWORD *)(v11 + 11124);
            v17 = 0;
            i = 0;
            if ( v22 > 0 )
            {
              v23 = (_DWORD *)(v10 + 23280);
              do
              {
                v24 = (unsigned __int8 *)(17LL * v17 + v11 + 15156);
                do
                {
                  v25 = v24[v10 - v11];
                  v26 = *v24 - v25;
                  if ( v26 != 0 )
                    break;
                  ++v24;
                }
                while ( v25 != 0 );
                if ( v26 != 0 || *(_DWORD *)((char *)v23 + v11 - v10) != *v23 )
                  goto LABEL_132;
                ++v17;
                ++i;
                ++v23;
              }
              while ( v17 < v22 );
            }
          }
          if ( v12 == 2 )
          {
            v27 = *(_QWORD *)(v11 + 8 * i + 15280);
            v28 = 0;
            while ( v27 != 0 )
            {
              v29 = *(_QWORD *)(v10 + 8 * i + 15280);
              if ( v29 == 0 )
                goto LABEL_132;
              v30 = *(unsigned __int8 **)(v11 + 8 * i + 15280);
              v31 = v29 - v27;
              do
              {
                v32 = v30[v31];
                v33 = *v30 - v32;
                if ( v33 != 0 )
                  break;
                ++v30;
              }
              while ( v32 != 0 );
              if ( v33 != 0 )
                goto LABEL_132;
              ++v28;
            }
            if ( *(_QWORD *)(v10 + 8 * i + 15280) != 0 )
              break;
            v34 = v28 + v17;
            v35 = 0;
            v36 = v28 + v17;
            if ( v34 > 0 )
            {
              v37 = (_DWORD *)(v10 + 11128);
              while ( *(_DWORD *)((char *)v37 + v11 - v10) == *v37 )
              {
                ++v35;
                ++v37;
                if ( v35 >= v36 )
                  goto LABEL_60;
              }
              break;
            }
          }
LABEL_60:
          v38 = 0;
          if ( v15 > 0 )
          {
            v39 = (char *)(v10 + 164);
            v40 = v11 - v10;
            do
            {
              v41 = *(_DWORD *)&v39[v40];
              if ( (v41 & 0x80u) != 0 || *v39 < 0 )
              {
                if ( v41 != *(_DWORD *)v39 )
                  goto LABEL_132;
                v42 = (unsigned __int8 *)(17LL * v38 + v11 + 252);
                do
                {
                  v43 = v42[v10 - v11];
                  v44 = *v42 - v43;
                  if ( v44 != 0 )
                    break;
                  ++v42;
                }
                while ( v43 != 0 );
                if ( v44 != 0 )
                  goto LABEL_132;
              }
              v45 = *(_DWORD *)&v39[v40 + 44];
              if ( (v45 & 0x80u) != 0 || v39[44] < 0 )
              {
                if ( v45 != *((_DWORD *)v39 + 11) )
                  goto LABEL_132;
                v46 = (unsigned __int8 *)(17LL * v38 + v11 + 439);
                do
                {
                  v47 = v46[v10 - v11];
                  v48 = *v46 - v47;
                  if ( v48 != 0 )
                    break;
                  ++v46;
                }
                while ( v47 != 0 );
                if ( v48 != 0 )
                  goto LABEL_132;
              }
              ++v38;
              v39 += 4;
            }
            while ( v38 < v15 );
          }
          if ( *(_DWORD *)(v11 + 4) != *(_DWORD *)(v10 + 4) || *(_DWORD *)(v11 + 116) != *(_DWORD *)(v10 + 116) )
            break;
          if ( v12 == 2 )
          {
            if ( *(_DWORD *)(v11 + 88) != *(_DWORD *)(v10 + 88) )
              break;
            v49 = (unsigned __int8 *)(v11 + 9088);
            do
            {
              v50 = v49[v10 - v11];
              v51 = *v49 - v50;
              if ( v51 != 0 )
                break;
              ++v49;
            }
            while ( v50 != 0 );
            if ( v51 != 0 )
              break;
            v52 = (unsigned __int8 *)(v11 + 11089);
            do
            {
              v53 = v52[v10 - v11];
              v54 = *v52 - v53;
              if ( v54 != 0 )
                break;
              ++v52;
            }
            while ( v53 != 0 );
            if ( v54 != 0 )
              break;
            v55 = *(_DWORD *)(v10 + 11108);
            if ( *(_DWORD *)(v11 + 11108) != v55 )
              break;
            v56 = 0;
            if ( v55 > 0 )
            {
              do
              {
                v57 = (unsigned __int8 *)(65LL * v56 + v11 + 626);
                do
                {
                  v58 = v57[v10 - v11];
                  v59 = *v57 - v58;
                  if ( v59 != 0 )
                    break;
                  ++v57;
                }
                while ( v58 != 0 );
                if ( v59 != 0 )
                  goto LABEL_132;
              }
              while ( ++v56 < v55 );
            }
            for ( j = (_QWORD *)(v10 + 1088); ; ++j )
            {
              v61 = *(unsigned __int8 **)((char *)j + v11 - v10);
              if ( v61 == nullptr )
                break;
              if ( *j == 0 )
                goto LABEL_132;
              v62 = *j - (_QWORD)v61;
              do
              {
                v63 = v61[v62];
                v64 = *v61 - v63;
                if ( v64 != 0 )
                  break;
                ++v61;
              }
              while ( v63 != 0 );
              if ( v64 != 0 )
                goto LABEL_132;
            }
            if ( *j != 0
              || *(_DWORD *)(v11 + 11116) != *(_DWORD *)(v10 + 11116)
              || *(_DWORD *)(v11 + 27444) != *(_DWORD *)(v10 + 27444)
              || *(_DWORD *)(v11 + 27448) != *(_DWORD *)(v10 + 27448)
              || *(_DWORD *)(v11 + 27456) != *(_DWORD *)(v10 + 27456)
              || *(_DWORD *)(v11 + 27472) != *(_DWORD *)(v10 + 27472)
              || *(_DWORD *)(v11 + 27476) != *(_DWORD *)(v10 + 27476)
              || *(_DWORD *)(v11 + 27484) != *(_DWORD *)(v10 + 27484)
              || *(_DWORD *)(v11 + 27488) != *(_DWORD *)(v10 + 27488)
              || *(_DWORD *)(v11 + 27492) != *(_DWORD *)(v10 + 27492)
              || *(_DWORD *)(v11 + 27496) != *(_DWORD *)(v10 + 27496)
              || *(_DWORD *)(v11 + 27500) != *(_DWORD *)(v10 + 27500)
              || *(_DWORD *)(v11 + 27504) != *(_DWORD *)(v10 + 27504)
              || *(_DWORD *)(v11 + 27508) != *(_DWORD *)(v10 + 27508)
              || *(_DWORD *)(v11 + 27512) != *(_DWORD *)(v10 + 27512)
              || *(_DWORD *)(v11 + 27520) != *(_DWORD *)(v10 + 27520)
              || *(_DWORD *)(v11 + 27524) != *(_DWORD *)(v10 + 27524)
              || *(_DWORD *)(v11 + 27516) != *(_DWORD *)(v10 + 27516)
              || *(_DWORD *)(v11 + 27528) != *(_DWORD *)(v10 + 27528)
              || *(_DWORD *)(v11 + 27532) != *(_DWORD *)(v10 + 27532)
              || *(_DWORD *)(v11 + 27536) != *(_DWORD *)(v10 + 27536) )
            {
              break;
            }
            v65 = (unsigned __int8 *)(v11 + 27540);
            do
            {
              v66 = v65[v10 - v11];
              v67 = *v65 - v66;
              if ( v67 != 0 )
                break;
              ++v65;
            }
            while ( v66 != 0 );
            if ( v67 != 0 || *(_DWORD *)(v11 + 27936) != *(_DWORD *)(v10 + 27936) )
              break;
          }
          *(_DWORD *)(v9 + 56) = 1;
          v6 = *(_QWORD *)(v6 + 8);
          v9 = sub_180024DB0(v6);
          *a2 = 1;
          if ( v6 == 0 )
            return 0;
          v5 = v70;
        }
      }
LABEL_132:
      while ( v6 != 0 )
      {
        if ( v9 == 0 )
          break;
        if ( *(_DWORD *)(v9 + 56) == 1 )
          *(_DWORD *)(v9 + 56) = 0;
        v68 = *(void **)(v9 + 64);
        if ( v68 != nullptr )
          sub_1800B00E0(v68, 5u, nullptr);
        v6 = *(_QWORD *)(v6 + 8);
        v9 = sub_180024DB0(v6);
      }
    }
  }
  return 0;
}
