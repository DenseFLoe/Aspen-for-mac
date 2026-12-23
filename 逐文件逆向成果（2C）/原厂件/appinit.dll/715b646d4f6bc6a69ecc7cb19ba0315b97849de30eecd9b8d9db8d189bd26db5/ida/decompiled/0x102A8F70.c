int __cdecl __crt_strtox::divide(__crt_strtox *this, struct __crt_strtox::big_integer *a2)
{
  __crt_strtox *v2; // ebx
  int v3; // esi
  unsigned int v4; // eax
  rsize_t v5; // edi
  rsize_t v6; // ecx
  unsigned int v7; // edx
  int v8; // esi
  int result; // eax
  unsigned int v10; // esi
  bool v11; // cf
  unsigned int v12; // edi
  _DWORD *v13; // ecx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  int v16; // eax
  signed int v17; // eax
  signed int v18; // edx
  _DWORD *v19; // ecx
  _DWORD *v20; // esi
  unsigned int v21; // esi
  unsigned int v22; // ecx
  bool v23; // zf
  int v24; // eax
  int v25; // edi
  bool v26; // sf
  int v27; // edx
  unsigned int v28; // eax
  __crt_strtox *v29; // ebx
  unsigned int *v30; // ecx
  int v31; // eax
  unsigned int v32; // edx
  unsigned int v33; // ecx
  unsigned __int64 v34; // rax
  unsigned int v35; // edi
  int v36; // esi
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rdi
  unsigned __int64 v40; // rdi
  unsigned int *v41; // ebx
  unsigned int *v42; // eax
  unsigned int v43; // ecx
  _DWORD *v44; // edx
  char *v45; // esi
  int i; // edi
  unsigned int v47; // eax
  unsigned int v48; // et0
  int v49; // kr14_4
  __int64 v50; // rax
  unsigned int v51; // ecx
  unsigned int v52; // eax
  _DWORD *v53; // edx
  unsigned __int64 v54; // [esp-14h] [ebp-23Ch]
  __crt_strtox *v55; // [esp-4h] [ebp-22Ch]
  _BYTE Source[460]; // [esp+10h] [ebp-218h] BYREF
  unsigned int *v57; // [esp+1DCh] [ebp-4Ch]
  int v58; // [esp+1E0h] [ebp-48h]
  unsigned __int64 v59; // [esp+1E4h] [ebp-44h]
  char *v60; // [esp+1ECh] [ebp-3Ch]
  unsigned int v61; // [esp+1F0h] [ebp-38h]
  unsigned int v62; // [esp+1F4h] [ebp-34h]
  int v63; // [esp+1F8h] [ebp-30h]
  int v64; // [esp+1FCh] [ebp-2Ch]
  char *v65; // [esp+204h] [ebp-24h]
  unsigned int v66; // [esp+208h] [ebp-20h]
  __int64 v67; // [esp+20Ch] [ebp-1Ch]
  int v68; // [esp+214h] [ebp-14h]
  unsigned int v69; // [esp+218h] [ebp-10h]
  int v70; // [esp+21Ch] [ebp-Ch]
  unsigned int v71; // [esp+220h] [ebp-8h]
  int v72; // [esp+224h] [ebp-4h]

  v2 = this;
  v3 = *(_DWORD *)this;
  if ( *(_DWORD *)this != 0 )
  {
    v4 = *(_DWORD *)a2;
    v62 = v4;
    if ( v4 != 0 )
    {
      v5 = v4 - 1;
      v6 = v3 - 1;
      v71 = v3 - 1;
      if ( v4 == 1 )
      {
        v7 = *((_DWORD *)a2 + 1);
        v71 = v7;
        if ( v7 == 1 )
        {
          v8 = *((_DWORD *)this + 1);
          *(_DWORD *)this = v5;
          memcpy_s((char *)this + 4, 0x1CCu, Source, v5);
          return v8;
        }
        else if ( v3 == 1 )
        {
          v10 = *((_DWORD *)this + 1);
          *(_DWORD *)this = 0;
          memcpy_s((char *)this + 4, 0x1CCu, Source, 0);
          result = v10 / v71;
          v11 = v10 % v71 != 0;
          *((_DWORD *)this + 1) = v10 % v71;
          *(_DWORD *)this = v11;
        }
        else
        {
          v12 = 0;
          v70 = 0;
          v65 = nullptr;
          HIDWORD(v67) = 0;
          if ( v3 != 0 )
          {
            v13 = (_DWORD *)((char *)this + 4 * v3);
            LODWORD(v67) = v13;
            do
            {
              v55 = v2;
              v54 = __PAIR64__(v12, *v13);
              v15 = __PAIR64__(v12, *v13) % v7;
              v14 = v54 / v7;
              HIDWORD(v67) = HIDWORD(v15);
              v2 = v55;
              HIDWORD(v59) = HIDWORD(v14);
              v12 = v15;
              LODWORD(v15) = v70;
              v70 = v14;
              v7 = v71;
              v65 = (char *)v15;
              v13 = (_DWORD *)(v67 - 4);
              LODWORD(v67) = v67 - 4;
              --v3;
            }
            while ( v3 != 0 );
            v2 = this;
          }
          *(_DWORD *)v2 = 0;
          memcpy_s((char *)v2 + 4, 0x1CCu, Source, 0);
          v16 = HIDWORD(v67);
          v11 = HIDWORD(v67) != 0;
          *((_DWORD *)v2 + 1) = v12;
          *((_DWORD *)v2 + 2) = v16;
          result = v70;
          *(_DWORD *)v2 = v11 + 1;
        }
        return result;
      }
      if ( v5 <= v6 )
      {
        v17 = v3 - 1;
        v18 = v6 - v5;
        if ( (int)v6 < (int)(v6 - v5) )
          goto LABEL_20;
        v19 = (_DWORD *)((char *)this + 4 * v3);
        v20 = (_DWORD *)((char *)a2 + 4 * v5 + 4);
        while ( *v20 == *v19 )
        {
          --v17;
          --v20;
          --v19;
          if ( v17 < v18 )
            goto LABEL_20;
        }
        if ( *v20 < *v19 )
LABEL_20:
          ++v18;
        if ( v18 != 0 )
        {
          v21 = *((_DWORD *)a2 + v62);
          v22 = *((_DWORD *)a2 + v62 - 1);
          v23 = !_BitScanReverse((unsigned int *)&v24, v21);
          v63 = v21;
          v66 = v22;
          if ( v23 )
            v25 = 32;
          else
            v25 = 31 - v24;
          v70 = v25;
          v64 = 32 - v25;
          if ( v25 != 0 )
          {
            v66 <<= v25;
            v63 = (v22 >> v64) | (v21 << v25);
            if ( v62 > 2 )
              v66 |= *((_DWORD *)a2 + v62 - 2) >> v64;
          }
          LODWORD(v67) = 0;
          v26 = v18 - 1 < 0;
          v27 = v18 - 1;
          HIDWORD(v67) = v27;
          if ( !v26 )
          {
            v28 = v27 + v62;
            v29 = this;
            v61 = v27 + v62;
            v60 = (char *)this + 4 * v27 + 4;
            v30 = (unsigned int *)((char *)this + 4 * v27 + 4 * v62 - 4);
            v57 = v30;
            do
            {
              if ( v28 > v71 )
                v31 = 0;
              else
                v31 = v30[2];
              v32 = v30[1];
              v33 = *v30;
              v58 = v31;
              v65 = nullptr;
              v72 = v31;
              v68 = v33;
              if ( v25 != 0 )
              {
                v34 = __PAIR64__(v72, v32) << v70;
                v35 = v34 | (v33 >> v64);
                v31 = HIDWORD(v34);
                v32 = v35;
                v36 = v68 << v70;
                v72 = v31;
                v68 <<= v70;
                if ( v61 >= 3 )
                {
                  v31 = v72;
                  v68 = (*((_DWORD *)v29 + HIDWORD(v67) + v62 - 2) >> v64) | v36;
                }
              }
              v37 = __PAIR64__(v31, v32) % (unsigned int)v63;
              v38 = __PAIR64__(v31, v32) / (unsigned int)v63;
              HIDWORD(v37) = v38;
              LODWORD(v38) = HIDWORD(v38);
              v72 = HIDWORD(v37);
              v69 = HIDWORD(v38);
              v39 = (unsigned int)v37;
              v59 = __PAIR64__(HIDWORD(v38), HIDWORD(v37));
              v65 = nullptr;
              if ( HIDWORD(v38) != 0 )
              {
                v39 = (__PAIR64__(HIDWORD(v38), HIDWORD(v37)) - 0xFFFFFFFF) * (unsigned int)v63 + (unsigned int)v37;
                HIDWORD(v37) = -1;
                LODWORD(v38) = 0;
                v65 = (char *)HIDWORD(v39);
                v72 = -1;
                v59 = 0xFFFFFFFFLL;
                v69 = 0;
              }
              if ( HIDWORD(v39) == 0 )
              {
                while ( v66 * __PAIR64__(v38, HIDWORD(v37)) > __PAIR64__(v39, v68) )
                {
                  v11 = HIDWORD(v37)-- != 0;
                  LODWORD(v59) = HIDWORD(v37);
                  LODWORD(v38) = v11 + v69 - 1;
                  v69 = v38;
                  v23 = &v65[__CFADD__(v63, (_DWORD)v39)] == nullptr;
                  v65 = (char *)((__PAIR64__((unsigned int)v65, v63) + (unsigned int)v39) >> 32);
                  LODWORD(v39) = v63 + v39;
                  HIDWORD(v59) = v38;
                  if ( !v23 )
                    goto LABEL_43;
                }
                LODWORD(v38) = v69;
LABEL_43:
                v72 = HIDWORD(v37);
              }
              if ( (_DWORD)v38 != 0 || HIDWORD(v37) != 0 )
              {
                LODWORD(v37) = v62;
                v40 = 0;
                if ( v62 != 0 )
                {
                  v41 = (unsigned int *)v60;
                  v42 = (unsigned int *)((char *)a2 + 4);
                  v65 = (char *)a2 + 4;
                  v68 = v62;
                  do
                  {
                    v71 = *v42;
                    v43 = v59 * v71 + v40;
                    LODWORD(v40) = (v59 * v71 + v40) >> 32;
                    HIDWORD(v40) = 0;
                    if ( *v41 < v43 )
                      ++v40;
                    *v41++ -= v43;
                    v42 = (unsigned int *)(v65 + 4);
                    v23 = v68-- == 1;
                    v65 += 4;
                  }
                  while ( !v23 );
                  v37 = __PAIR64__(v72, v62);
                }
                if ( (unsigned int)v58 < v40 )
                {
                  if ( (_DWORD)v37 != 0 )
                  {
                    HIDWORD(v37) = 0;
                    v44 = v60;
                    v45 = (char *)a2 + 4;
                    for ( i = v37; i != 0; --i )
                    {
                      LODWORD(v37) = *v44;
                      v45 += 4;
                      ++v44;
                      v47 = (*((unsigned int *)v45 - 1) + (unsigned __int64)(unsigned int)v37) >> 32;
                      LODWORD(v37) = *((_DWORD *)v45 - 1) + v37;
                      *(v44 - 1) = HIDWORD(v37) + v37;
                      v37 = __PAIR64__(v47, HIDWORD(v37)) + (unsigned int)v37;
                    }
                    HIDWORD(v37) = v72;
                  }
                  v48 = (__PAIR64__(v69, HIDWORD(v37)) - 1) >> 32;
                  --HIDWORD(v37);
                  v69 = v48;
                }
                v71 = v61 - 1;
              }
              v49 = HIDWORD(v37);
              v29 = this;
              LODWORD(v50) = v49;
              v60 -= 4;
              HIDWORD(v50) = HIDWORD(v67) - 1;
              v25 = v70;
              v30 = v57 - 1;
              v67 = v50;
              v28 = --v61;
              --v57;
            }
            while ( v50 >= 0 );
          }
          v51 = v71 + 1;
          v52 = v71 + 1;
          if ( v71 + 1 < *(_DWORD *)this )
          {
            v53 = (_DWORD *)((char *)this + 4 * v52 + 4);
            do
            {
              *v53++ = 0;
              ++v52;
            }
            while ( v52 < *(_DWORD *)this );
          }
          *(_DWORD *)this = v51;
          if ( v51 != 0 )
          {
            do
            {
              if ( *((_DWORD *)this + v51) != 0 )
                break;
              v23 = v51-- == 1;
              *(_DWORD *)this = v51;
            }
            while ( !v23 );
          }
          return v67;
        }
      }
    }
  }
  return 0;
}
