__int64 __fastcall sub_1800A3060(
        _BYTE *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *a5,
        char *Source,
        const char *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int *a12)
{
  int v13; // edi
  char *v14; // r15
  const char *v15; // rbx
  int *v16; // rcx
  unsigned int v17; // esi
  int v18; // eax
  int v19; // ecx
  char *v20; // r15
  int v21; // ebx
  const char *v22; // rax
  unsigned int v23; // ecx
  int v24; // ecx
  const char *v26; // r13
  const char *v27; // r15
  char *v28; // r12
  int v29; // ebx
  int v30; // edi
  __int64 i; // rbx
  int *v32; // rax
  __int64 *v33; // rax
  int v34; // ecx
  int v35; // edx
  __int64 *v36; // rax
  int v37; // ecx
  int v38; // edx
  __int64 *v39; // rcx
  char v40; // al
  __int64 *v41; // rax
  int v42; // ecx
  int v43; // edx
  char *v44; // rax
  void *v45; // r8
  char *v46; // rcx
  _BYTE *v47; // rdx
  char v48; // al
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // rcx
  __int64 *v51; // rcx
  char v52; // al
  int v53; // [rsp+B0h] [rbp-80h] BYREF
  int v54; // [rsp+B4h] [rbp-7Ch]
  int v55; // [rsp+B8h] [rbp-78h] BYREF
  _DWORD v56[3]; // [rsp+BCh] [rbp-74h] BYREF
  int v57; // [rsp+C8h] [rbp-68h] BYREF
  const char *v58; // [rsp+D0h] [rbp-60h] BYREF
  int v59[2]; // [rsp+D8h] [rbp-58h]
  int *v60; // [rsp+E0h] [rbp-50h]
  int v61[2]; // [rsp+E8h] [rbp-48h]
  __int64 v62; // [rsp+F0h] [rbp-40h]
  int v63[2]; // [rsp+F8h] [rbp-38h]
  __int64 v64; // [rsp+100h] [rbp-30h]
  __int64 v65; // [rsp+108h] [rbp-28h]
  int v66[4]; // [rsp+110h] [rbp-20h] BYREF
  char v67[8]; // [rsp+120h] [rbp-10h] BYREF
  int v68; // [rsp+128h] [rbp-8h]
  char v69[8]; // [rsp+130h] [rbp+0h] BYREF
  __int16 v70; // [rsp+138h] [rbp+8h]
  char Buffer[8]; // [rsp+140h] [rbp+10h] BYREF
  int v72; // [rsp+148h] [rbp+18h]
  char v73[8]; // [rsp+150h] [rbp+20h] BYREF
  int v74; // [rsp+158h] [rbp+28h]
  __int64 v75; // [rsp+160h] [rbp+30h] BYREF
  int v76; // [rsp+168h] [rbp+38h]
  __int64 v77[3]; // [rsp+170h] [rbp+40h] BYREF
  char v78; // [rsp+188h] [rbp+58h]
  char String[16]; // [rsp+190h] [rbp+60h] BYREF
  char Destination[112]; // [rsp+1A0h] [rbp+70h] BYREF
  char v81[112]; // [rsp+210h] [rbp+E0h] BYREF
  char v82[96]; // [rsp+280h] [rbp+150h] BYREF
  char v83[1520]; // [rsp+2E0h] [rbp+1B0h] BYREF
  char v84[1600]; // [rsp+8D0h] [rbp+7A0h] BYREF
  char v85[7504]; // [rsp+F10h] [rbp+DE0h] BYREF
  _BYTE v86[7504]; // [rsp+2C60h] [rbp+2B30h] BYREF
  _BYTE v87[7504]; // [rsp+49B0h] [rbp+4880h] BYREF

  v62 = a9;
  *(_QWORD *)v59 = a1;
  v64 = a10;
  *(_QWORD *)v61 = a3;
  v65 = a11;
  *(_QWORD *)v63 = a2;
  v60 = a12;
  v56[0] = 1;
  *(_QWORD *)&v56[1] = a4;
  v53 = 0;
  v57 = 0;
  v13 = 0;
  v58 = nullptr;
  v55 = 0;
  memset(v85, 0, 0x1D4Du);
  memset(v82, 0, 0x53u);
  memset(v81, 0, 0x64u);
  *(_QWORD *)v67 = 0;
  v68 = 0;
  memset(v83, 0, 0x5EDu);
  v14 = (char *)&unk_180526B4E;
  v77[0] = 0;
  if ( Source != nullptr )
    v14 = Source;
  v77[1] = 0;
  v77[2] = 0;
  v78 = 0;
  v75 = 0;
  v76 = 0;
  if ( a8 != 0 && *(_QWORD *)&v56[1] != 0 && *(_QWORD *)v61 != 0 && **(_DWORD **)v61 != 0 && a1 != nullptr && *a1 != 0 )
  {
    v15 = *(const char **)v63;
    if ( *(_QWORD *)v63 != 0 && a7 != nullptr && *a7 != 0 )
    {
      v16 = v60;
      if ( v60 != nullptr )
      {
        if ( (unsigned int)(*v60 - 1) > 0x722 )
          *v60 = 1827;
        v55 = *v16;
      }
      if ( v14 == nullptr )
      {
        strncpy(Destination, asc_1804A2074, 0x64u);
        v17 = v56[0];
        goto LABEL_20;
      }
      v17 = sub_18001FBC0(v14, 1);
      if ( v17 != 1 )
      {
        memset(Destination, 0, 0x65u);
        strncpy(Destination, v14, 0x64u);
LABEL_20:
        v18 = (int)v60;
        Destination[100] = 0;
        if ( v60 != nullptr )
        {
          v19 = *v60;
          v18 = 0;
        }
        else
        {
          v19 = 0;
        }
        if ( a5 != nullptr )
          v18 = *a5;
        sub_180025630(
          2u,
          off_1804A27E0[0],
          3100,
          "( %s, %s, %lX, %lX, %lX, %s, %s, %lX )",
          *(const char **)v59,
          v15,
          **(_DWORD **)v61,
          **(_DWORD **)&v56[1],
          v18,
          Destination,
          a7,
          v19);
        v20 = sub_1800A2CA0((__int64)a7);
        *(_QWORD *)v67 = 0;
        v68 = 0;
        if ( v20 != nullptr )
        {
          v21 = sub_180034910((__int64)asc_1804A210C, 4, v20, v83, v67, v81, String);
          if ( v21 != 0 )
          {
            v54 = 830;
            v21 = sub_180034910((__int64)asc_1804A2110, 3, v20, v83, v67, v81);
            if ( v21 != 0 )
            {
              v21 = sub_180034910((__int64)asc_1804A2118, 2, v20, v83, v67);
              strncpy(v84, v83, 0x5EDu);
              if ( sub_18002D8E0(v84, nullptr, asc_1804A211C, &v58) != nullptr
                && sub_18002D8E0(nullptr, nullptr, asc_1804A213C, &v58) != nullptr
                && sub_18002D8E0(nullptr, nullptr, asc_1804A2168, &v58) != nullptr )
              {
                v22 = sub_18002D8E0(nullptr, nullptr, asc_1804A216C, &v58);
                if ( v22 != nullptr )
                  strncpy(v81, v22, 0x40u);
              }
            }
          }
          else
          {
            v54 = atoi(String);
          }
          free(v20);
          if ( v21 != 0 )
          {
            v23 = 86;
            return sub_180026340(v23, 0);
          }
          sscanf(v67, "%lu", &v57);
          if ( a5 != nullptr && (v24 = *a5, (unsigned int)(*a5 - 1) <= 0x3FFE) )
          {
            if ( (v24 & 1) != 0 && (v57 & 1) == 0 )
              v13 = 1;
            if ( (v24 & 2) != 0 && (v57 & 2) == 0 )
              v13 = 1;
            if ( (v24 & 4) != 0 && (v57 & 4) == 0 )
              v13 = 1;
            if ( (v24 & 8) != 0 && (v57 & 8) == 0 )
              v13 = 1;
            if ( (v24 & 0x10) != 0 && (v57 & 0x10) == 0 )
              v13 = 1;
            if ( (v24 & 0x20) != 0 && (v57 & 0x20) == 0 )
              v13 = 1;
            if ( (v24 & 0x40) != 0 && (v57 & 0x40) == 0 )
              v13 = 1;
            if ( (v24 & 0x80u) != 0 && (v57 & 0x80u) == 0 )
              v13 = 1;
            if ( (v24 & 0x100) != 0 && (v57 & 0x100) == 0 )
              v13 = 1;
            if ( (v24 & 0x200) != 0 && (v57 & 0x200) == 0 )
              v13 = 1;
            if ( (v24 & 0x800) != 0 && (v57 & 0x800) == 0 )
              v13 = 1;
            if ( (v24 & 0x1000) != 0 && (v57 & 0x1000) == 0 )
              v13 = 1;
            if ( (v24 & 0x2000) != 0 && (v57 & 0x2000) == 0 || v13 == 1 )
            {
              sub_180026340(0x24u, *(__int64 *)v59);
              return 36;
            }
          }
          else
          {
            sscanf(v67, "%lu", &v53);
            v24 = v53;
          }
          if ( v24 == 0 )
            v24 = 4;
          v53 = v24;
          if ( (unsigned int)(**(_DWORD **)&v56[1] - 1) > 0x722 )
            **(_DWORD **)&v56[1] = 1827;
          v26 = *(const char **)v63;
          v27 = *(const char **)v59;
          v28 = sub_180033F10(*(char **)v59, *(_BYTE **)v63);
          if ( v28 != nullptr )
          {
            v66[0] = 0;
            v29 = sub_1800AA170();
            if ( v29 == (unsigned int)sub_18000E9E0() )
            {
              sub_18000EA30((unsigned int *)v66, 4);
            }
            else
            {
              v66[0] = v29;
              v66[1] = 0;
            }
            v30 = sub_18000A2C0();
            for ( i = 0; (v66[i] != 0 || i == 0) && i < 4; ++i )
            {
              if ( v30 < 30 )
                sub_18000A1F0(30);
              v32 = &v55;
              if ( v60 == nullptr )
                v32 = nullptr;
              v17 = sub_1800A0350(
                      (int)v27,
                      (__int64)v26,
                      *(int **)v61,
                      &v53,
                      *(int **)&v56[1],
                      (__int64)Destination,
                      v62,
                      (__int64)v28,
                      (__int64)v85,
                      v81,
                      0,
                      v64,
                      v65,
                      v66[i],
                      v56,
                      (__int64)v83,
                      1,
                      (char *)&v75,
                      (__int64)v77,
                      v32,
                      v54);
              sub_18000A1F0(v30);
              if ( (unsigned int)sub_180008D00() == 1038 )
                sub_180025630(2u, off_1804A27E0[0], 3321, "Return code from mid function call: %ld", v17);
              if ( v17 == 0 )
                goto LABEL_102;
              if ( v17 != 6 )
                break;
            }
            if ( v17 != 0 )
              goto LABEL_126;
LABEL_102:
            v33 = v77;
            do
            {
              v34 = *((unsigned __int8 *)v33 + aClientAlreadyE_0 - (char *)v77);
              v35 = *(unsigned __int8 *)v33 - v34;
              if ( v35 != 0 )
                break;
              v33 = (__int64 *)((char *)v33 + 1);
            }
            while ( v34 != 0 );
            if ( v35 == 0 )
            {
              v36 = (__int64 *)v85;
              do
              {
                v37 = *((unsigned __int8 *)v36 + aNull_56 - v85);
                v38 = *(unsigned __int8 *)v36 - v37;
                if ( v38 != 0 )
                  break;
                v36 = (__int64 *)((char *)v36 + 1);
              }
              while ( v37 != 0 );
              if ( v38 != 0 )
              {
                v39 = (__int64 *)v85;
                do
                {
                  v40 = *(_BYTE *)v39;
                  v39 = (__int64 *)((char *)v39 + 1);
                  *((_BYTE *)v39 + a8 - (_QWORD)v85 - 1) = v40;
                }
                while ( v40 != 0 );
                return 0;
              }
            }
            v41 = v77;
            do
            {
              v42 = *((unsigned __int8 *)v41 + aClientAlreadyE_1 - (char *)v77);
              v43 = *(unsigned __int8 *)v41 - v42;
              if ( v43 != 0 )
                break;
              v41 = (__int64 *)((char *)v41 + 1);
            }
            while ( v42 != 0 );
            if ( v43 == 0 && strcmp(v85, aNull_57) == 0 )
              sub_180026340(0x4Fu, 0);
            if ( v85 != nullptr && v85[0] != 0 )
            {
              *(_QWORD *)Buffer = 0;
              v72 = 0;
              *(_QWORD *)v73 = 0;
              v74 = 0;
              *(_QWORD *)v69 = 0;
              v70 = 0;
              sprintf(Buffer, "%d", 0);
              sprintf(v73, "%d", **(_DWORD **)&v56[1]);
              v44 = sub_180035770(asc_1804A21E8, 5, (__int64)Buffer, (__int64)v83);
              v45 = v44;
              if ( v44 == nullptr )
                return 38;
              v46 = v44;
              v47 = (_BYTE *)(v87 - v44);
              do
              {
                v48 = *v46++;
                v47[(_QWORD)v46 - 1] = v48;
              }
              while ( v48 != 0 );
              free(v45);
              snprintf(v69, 9u, "%d", v54);
              v17 = sub_18011B1C0(
                      (_DWORD)v27,
                      (_DWORD)v26,
                      (unsigned int)v69,
                      (unsigned int)aCommuterCodeAc_0,
                      (__int64)v87,
                      (__int64)v86,
                      v62,
                      (__int64)Destination,
                      0);
              if ( v17 != 0 )
              {
LABEL_126:
                v49 = -1;
                v50 = -1;
                do
                  ++v50;
                while ( v27[v50] != 0 );
                if ( v50 <= 0x46 )
                {
                  do
                    ++v49;
                  while ( v26[v49] != 0 );
                  if ( v49 <= 0xC )
                  {
                    snprintf(v82, 0x52u, " %s, %s ", v27, v26);
                    sub_180026340(v17, (__int64)v82);
                    return v17;
                  }
                }
                return 11;
              }
            }
            v51 = (__int64 *)v85;
            do
            {
              v52 = *(_BYTE *)v51;
              v51 = (__int64 *)((char *)v51 + 1);
              *((_BYTE *)v51 + a8 - (_QWORD)v85 - 1) = v52;
            }
            while ( v52 != 0 );
            return v17;
          }
        }
        return 3355447303LL;
      }
    }
  }
  v23 = 11;
  return sub_180026340(v23, 0);
}
