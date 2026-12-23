// Hidden C++ exception states: #wind=2
__int64 __fastcall std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getifld(
        std::num_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *this,
        char *a2,
        std::istreambuf_iterator<wchar_t> *a3,
        std::istreambuf_iterator<wchar_t> *a4,
        __int16 a5,
        const std::locale *a6)
{
  __int64 v9; // rdi
  unsigned __int8 v10; // r13
  std::locale::facet *v11; // rax
  char *v12; // r14
  __int64 v13; // rcx
  __int16 *v14; // r8
  int v15; // edx
  __int16 v16; // ax
  __int64 v17; // rcx
  __int16 *v18; // r8
  int v19; // edx
  __int16 v20; // ax
  int v21; // ecx
  int v22; // edi
  unsigned int v23; // esi
  __int64 v24; // rcx
  __int16 *v25; // r8
  __int64 v26; // rdx
  __int16 v27; // ax
  __int64 v28; // rcx
  __int16 *v29; // r8
  __int64 v30; // rdx
  __int16 v31; // ax
  __int64 v32; // rcx
  __int16 *v33; // r8
  __int64 v34; // rdx
  __int16 v35; // ax
  unsigned __int64 v36; // r12
  __int64 v37; // rdi
  char *v38; // r15
  char v39; // al
  int v40; // edx
  __int64 v41; // rcx
  _WORD *v42; // r8
  __int16 v43; // ax
  __int16 *v44; // rax
  __int16 i; // cx
  unsigned __int64 v46; // rax
  char v47; // cl
  void **v48; // rax
  void **v49; // rax
  void **v50; // rax
  void **v51; // r11
  unsigned __int64 v52; // r10
  __int16 v53; // r9
  __int64 v54; // rcx
  __int16 *v55; // r8
  __int16 v56; // ax
  char v57; // al
  void **v58; // rax
  void **v59; // rcx
  void *v60; // rdx
  unsigned __int64 v61; // r9
  char v62; // r8
  void **v63; // rax
  void **v64; // rax
  char v66; // [rsp+28h] [rbp-89h]
  __int16 v67; // [rsp+2Ah] [rbp-87h]
  __int64 v70; // [rsp+40h] [rbp-71h]
  void *Block[2]; // [rsp+48h] [rbp-69h] BYREF
  __int64 v72; // [rsp+58h] [rbp-59h]
  unsigned __int64 v73; // [rsp+60h] [rbp-51h]
  void *v74[3]; // [rsp+68h] [rbp-49h] BYREF
  unsigned __int64 v75; // [rsp+80h] [rbp-31h]
  _WORD v76[28]; // [rsp+88h] [rbp-29h] BYREF

  HIBYTE(v70) = -1;
  v9 = sub_18034C82C((__int64 *)a6);
  unknown_libname_1071(v9, v74);
  v10 = 0;
  if ( v74[2] != nullptr )
    v67 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
  else
    v67 = 0;
  v11 = sub_18034B52C(a6);
  (*(void (__fastcall **)(std::locale::facet *, const char *, char *, _WORD *))(*(_QWORD *)v11 + 88LL))(
    v11,
    "0123456789ABCDEFabcdef-+Xx",
    "",
    v76);
  v12 = a2;
  if ( (unsigned __int8)unknown_libname_1053(a3, a4) == 0 )
  {
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v13 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v14 = **(__int16 ***)(v13 + 56)) == nullptr ? (v15 = 0) : (v15 = **(_DWORD **)(v13 + 80)),
            v15 <= 0 ? (v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 48LL))(v13)) : (v16 = *v14),
            v16 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *((_WORD *)a3 + 5) = v16;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_WORD *)a3 + 5) == v76[23] )
    {
      *a2 = 43;
LABEL_33:
      v12 = a2 + 1;
      unknown_libname_947(a3);
      goto LABEL_34;
    }
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v17 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v18 = **(__int16 ***)(v17 + 56)) == nullptr ? (v19 = 0) : (v19 = **(_DWORD **)(v17 + 80)),
            v19 <= 0 ? (v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 48LL))(v17)) : (v20 = *v18),
            v20 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *((_WORD *)a3 + 5) = v20;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_WORD *)a3 + 5) == v76[22] )
    {
      *a2 = 45;
      goto LABEL_33;
    }
  }
LABEL_34:
  v21 = a5 & 0xE00;
  v22 = 10;
  v23 = v21 != 0 ? 0xA : 0;
  if ( v21 == 2048 )
    v23 = 16;
  if ( v21 == 1024 )
    v23 = 8;
  v66 = 0;
  if ( (unsigned __int8)unknown_libname_1053(a3, a4) != 0 )
    goto LABEL_83;
  if ( *((_BYTE *)a3 + 8) == 0 )
  {
    v24 = *(_QWORD *)a3;
    if ( *(_QWORD *)a3 == 0
      || ((v25 = **(__int16 ***)(v24 + 56)) == nullptr ? (v26 = 0) : (v26 = **(unsigned int **)(v24 + 80)),
          (int)v26 <= 0
        ? (v27 = (*(__int64 (__fastcall **)(__int64, __int64, __int16 *, _QWORD))(*(_QWORD *)v24 + 48LL))(
                   v24,
                   v26,
                   v25,
                   0))
        : (v27 = *v25),
          v27 == -1) )
    {
      *(_QWORD *)a3 = 0;
    }
    else
    {
      *((_WORD *)a3 + 5) = v27;
    }
    *((_BYTE *)a3 + 8) = 1;
  }
  if ( *((_WORD *)a3 + 5) != v76[0] )
    goto LABEL_83;
  v10 = 1;
  unknown_libname_947(a3);
  if ( (unsigned __int8)unknown_libname_1053(a3, a4) == 0 )
  {
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v28 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v29 = **(__int16 ***)(v28 + 56)) == nullptr ? (v30 = 0) : (v30 = **(unsigned int **)(v28 + 80)),
            (int)v30 <= 0
          ? (v31 = (*(__int64 (__fastcall **)(__int64, __int64, __int16 *, _QWORD))(*(_QWORD *)v28 + 48LL))(
                     v28,
                     v30,
                     v29,
                     0))
          : (v31 = *v29),
            v31 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *((_WORD *)a3 + 5) = v31;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_WORD *)a3 + 5) == v76[25] )
      goto LABEL_79;
    if ( *((_BYTE *)a3 + 8) == 0 )
    {
      v32 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 == 0
        || ((v33 = **(__int16 ***)(v32 + 56)) == nullptr ? (v34 = 0) : (v34 = **(unsigned int **)(v32 + 80)),
            (int)v34 <= 0
          ? (v35 = (*(__int64 (__fastcall **)(__int64, __int64, __int16 *, _QWORD))(*(_QWORD *)v32 + 48LL))(
                     v32,
                     v34,
                     v33,
                     0))
          : (v35 = *v33),
            v35 == -1) )
      {
        *(_QWORD *)a3 = 0;
      }
      else
      {
        *((_WORD *)a3 + 5) = v35;
      }
      *((_BYTE *)a3 + 8) = 1;
    }
    if ( *((_WORD *)a3 + 5) == v76[24] )
    {
LABEL_79:
      if ( (v23 & 0xFFFFFFEF) == 0 )
      {
        v23 = 16;
        v10 = 0;
        unknown_libname_947(a3);
LABEL_85:
        v22 = 22;
        if ( v23 == 8 )
          v22 = 8;
LABEL_87:
        v36 = v22;
        v73 = 15;
        LOWORD(Block[0]) = v10;
        v72 = 1;
        v37 = 0;
        v38 = a2 + 31;
        v39 = unknown_libname_1053(a3, a4);
        v40 = 0;
        if ( v39 != 0 )
        {
          v52 = v73;
          v51 = (void **)Block[0];
        }
        else
        {
          do
          {
            if ( *((_BYTE *)a3 + 8) == 0 )
            {
              v41 = *(_QWORD *)a3;
              if ( *(_QWORD *)a3 == 0 )
                goto LABEL_97;
              v42 = **(_WORD ***)(v41 + 56);
              if ( v42 != nullptr )
                v40 = **(_DWORD **)(v41 + 80);
              v43 = v40 <= 0 ? (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v41 + 48LL))(v41) : *v42;
              v40 = 0;
              if ( v43 == -1 )
LABEL_97:
                *(_QWORD *)a3 = 0;
              else
                *((_WORD *)a3 + 5) = v43;
              *((_BYTE *)a3 + 8) = 1;
            }
            v44 = v76;
            for ( i = v76[0]; i != 0 && i != *((_WORD *)a3 + 5); i = *v44 )
              ++v44;
            v46 = v44 - v76;
            if ( v46 >= v36 )
            {
              v50 = Block;
              v51 = (void **)Block[0];
              v52 = v73;
              if ( v73 >= 0x10 )
                v50 = (void **)Block[0];
              if ( *((_BYTE *)v50 + v37) == 0 )
                goto LABEL_133;
              v53 = v67;
              if ( v67 == 0 )
                goto LABEL_133;
              if ( *((_BYTE *)a3 + 8) == 0 )
              {
                v54 = *(_QWORD *)a3;
                if ( *(_QWORD *)a3 == 0 )
                  goto LABEL_127;
                v55 = **(__int16 ***)(v54 + 56);
                if ( v55 != nullptr )
                  v40 = **(_DWORD **)(v54 + 80);
                if ( v40 <= 0 )
                {
                  v56 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v54 + 48LL))(v54);
                  v52 = v73;
                  v51 = (void **)Block[0];
                  v53 = v67;
                }
                else
                {
                  v56 = *v55;
                }
                if ( v56 == -1 )
LABEL_127:
                  *(_QWORD *)a3 = 0;
                else
                  *((_WORD *)a3 + 5) = v56;
                *((_BYTE *)a3 + 8) = 1;
              }
              if ( *((_WORD *)a3 + 5) != v53 )
                goto LABEL_133;
              std::string::append(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Block,
                1u,
                0);
              ++v37;
            }
            else
            {
              v47 = a0123456789abcd_10[v46];
              *v12 = v47;
              if ( (v66 != 0 || v47 != 48) && v12 < v38 )
              {
                ++v12;
                v66 = 1;
              }
              v10 = 1;
              v48 = Block;
              if ( v73 >= 0x10 )
                v48 = (void **)Block[0];
              if ( *((_BYTE *)v48 + v37) != 127 )
              {
                v49 = Block;
                if ( v73 >= 0x10 )
                  v49 = (void **)Block[0];
                ++*((_BYTE *)v49 + v37);
              }
            }
            unknown_libname_947(a3);
            v57 = unknown_libname_1053(a3, a4);
            v40 = 0;
          }
          while ( v57 == 0 );
          v52 = v73;
          v51 = (void **)Block[0];
LABEL_133:
          if ( v37 != 0 )
          {
            v58 = Block;
            if ( v52 >= 0x10 )
              v58 = v51;
            if ( *((char *)v58 + v37) <= 0 )
              v10 = 0;
            else
              ++v37;
          }
        }
        v59 = v74;
        v60 = v74[0];
        v61 = v75;
        if ( v75 >= 0x10 )
          v59 = (void **)v74[0];
        if ( v10 != 0 )
        {
          while ( v37 != 0 )
          {
            v62 = *(_BYTE *)v59;
            if ( *(_BYTE *)v59 == 127 )
              break;
            if ( --v37 != 0 )
            {
              v63 = Block;
              if ( v52 >= 0x10 )
                v63 = v51;
              if ( v62 != *((_BYTE *)v63 + v37) )
                goto LABEL_157;
            }
            if ( v37 == 0 )
            {
              v64 = Block;
              if ( v52 >= 0x10 )
                v64 = v51;
              if ( v62 < *(char *)v64 )
                goto LABEL_157;
            }
            if ( *((char *)v59 + 1) > 0 )
              v59 = (void **)((char *)v59 + 1);
          }
          if ( v66 == 0 )
            *v12++ = 48;
        }
        else
        {
LABEL_157:
          v12 = a2;
        }
        *v12 = 0;
        if ( v52 >= 0x10 )
        {
          j_free(v51);
          v61 = v75;
          v60 = v74[0];
        }
        v73 = 15;
        v72 = 0;
        LOBYTE(Block[0]) = 0;
        if ( v61 >= 0x10 )
          j_free(v60);
        return v23;
      }
    }
  }
  if ( v23 == 0 )
  {
    v23 = 8;
LABEL_83:
    if ( v23 == 0 )
      goto LABEL_87;
  }
  if ( v23 == 10 )
    goto LABEL_87;
  goto LABEL_85;
}
