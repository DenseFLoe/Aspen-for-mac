// Hidden C++ exception states: #wind=4
_OWORD *__fastcall sub_18034EFF4(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int64 a4,
        unsigned __int16 a5,
        char *Str,
        unsigned __int64 a7,
        unsigned __int64 a8,
        unsigned __int64 a9,
        unsigned __int64 a10)
{
  __int64 v10; // r13
  int v12; // eax
  __int64 v13; // rdi
  const char *v14; // rdx
  size_t v15; // r12
  std::locale *v16; // rax
  __int64 v17; // rdx
  std::locale::facet *v18; // r15
  void (__fastcall ***v19)(_QWORD, __int64); // rax
  void **v20; // r9
  __int64 *v21; // rax
  __int64 v22; // r15
  void (__fastcall ***v23)(_QWORD, __int64); // rax
  wchar_t v24; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r14
  unsigned __int64 v27; // rdx
  __int16 v28; // cx
  void **v29; // rax
  void **v30; // rbx
  char v31; // al
  wchar_t v32; // r15
  unsigned __int64 v33; // r14
  __int64 v34; // rbx
  unsigned __int64 v35; // rbx
  int v36; // eax
  __int128 v37; // xmm0
  unsigned __int16 *v38; // r15
  __int64 v39; // r12
  unsigned __int16 *v40; // r15
  __int64 v41; // r12
  unsigned __int16 *v42; // r15
  __int64 v43; // r12
  void **v44; // rax
  unsigned __int64 v45; // r14
  unsigned __int16 *v46; // rdi
  __int128 v47; // xmm0
  _OWORD *v48; // rbx
  wchar_t v50; // [rsp+28h] [rbp-89h]
  __int128 v51; // [rsp+38h] [rbp-79h] BYREF
  char Control[4]; // [rsp+48h] [rbp-69h] BYREF
  wchar_t v53; // [rsp+4Ch] [rbp-65h]
  __int64 v54; // [rsp+50h] [rbp-61h]
  unsigned __int64 v55; // [rsp+58h] [rbp-59h]
  _OWORD *v56; // [rsp+60h] [rbp-51h]
  __int64 v57; // [rsp+68h] [rbp-49h]
  void *v58[2]; // [rsp+70h] [rbp-41h] BYREF
  unsigned __int64 v59; // [rsp+80h] [rbp-31h]
  unsigned __int64 v60; // [rsp+88h] [rbp-29h]
  void *Block[3]; // [rsp+90h] [rbp-21h] BYREF
  unsigned __int64 v62; // [rsp+A8h] [rbp-9h]

  v57 = -2;
  v10 = a4;
  v54 = a4;
  v56 = a2;
  if ( a10 == 0 || (v12 = 1, ((*Str - 43) & 0xFD) != 0) )
    v12 = 0;
  v13 = v12;
  if ( (*(_DWORD *)(a4 + 24) & 0x3000) == 0x3000 )
  {
    v14 = "pP";
    if ( v12 + 2LL <= a10 && Str[v12] == 48 && ((Str[v12 + 1] - 88) & 0xDF) == 0 )
      v13 = v12 + 2LL;
  }
  else
  {
    v14 = "eE";
  }
  v55 = strcspn(Str, v14);
  strcpy(Control, ".");
  Control[0] = *localeconv()->decimal_point;
  v15 = strcspn(Str, Control);
  v16 = std::ios_base::getloc(v10, (std::locale *)&v51);
  v18 = sub_18034B52C(v16);
  if ( (_QWORD)v51 != 0 )
  {
    v19 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v51 + 16LL))(v51);
    if ( v19 != nullptr )
      (**v19)(v19, 1);
  }
  LOBYTE(v17) = 48;
  v50 = (*(__int64 (__fastcall **)(std::locale::facet *, __int64))(*(_QWORD *)v18 + 96LL))(v18, v17);
  v60 = 7;
  v59 = 0;
  LOWORD(v58[0]) = 0;
  std::wstring::assign(
    (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v58,
    a10,
    0);
  v20 = v58;
  if ( v60 >= 8 )
    v20 = (void **)v58[0];
  (*(void (__fastcall **)(std::locale::facet *, char *, char *, void **))(*(_QWORD *)v18 + 88LL))(
    v18,
    Str,
    &Str[a10],
    v20);
  v21 = (__int64 *)std::ios_base::getloc(v10, (std::locale *)&v51);
  v22 = sub_18034C82C(v21);
  if ( (_QWORD)v51 != 0 )
  {
    v23 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v51 + 16LL))(v51);
    if ( v23 != nullptr )
      (**v23)(v23, 1);
  }
  unknown_libname_1071(v22, Block);
  v53 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 32LL))(v22);
  v24 = v50;
  if ( v15 == a10 )
  {
    v25 = a7;
    v26 = v55 + a7;
    v27 = v55;
  }
  else
  {
    v26 = v15 + a7;
    std::wstring::insert(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v58,
      v55,
      a9,
      v50);
    std::wstring::insert(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v58,
      v15 + 1,
      a8,
      v50);
    v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
    v29 = v58;
    if ( v60 >= 8 )
      v29 = (void **)v58[0];
    *((_WORD *)v29 + v15) = v28;
    v24 = v50;
    v25 = a7;
    v27 = v15;
  }
  std::wstring::insert(
    (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v58,
    v27,
    v25,
    v24);
  v30 = Block;
  if ( v62 >= 0x10 )
    v30 = (void **)Block[0];
  v31 = *(_BYTE *)v30;
  if ( *(_BYTE *)v30 != 127 )
  {
    v32 = v53;
    do
    {
      if ( v31 <= 0 || v31 >= v26 - v13 )
        break;
      v26 -= v31;
      std::wstring::insert(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v58,
        v26,
        1u,
        v32);
      if ( *((char *)v30 + 1) > 0 )
        v30 = (void **)((char *)v30 + 1);
      v31 = *(_BYTE *)v30;
    }
    while ( *(_BYTE *)v30 != 127 );
  }
  v33 = v59;
  v34 = *(_QWORD *)(v10 + 40);
  if ( v34 <= 0 || v34 <= v59 )
    v35 = 0;
  else
    v35 = v34 - v59;
  v36 = *(_DWORD *)(v10 + 24) & 0x1C0;
  v37 = *a3;
  v51 = *a3;
  if ( v36 == 64 )
  {
    v42 = (unsigned __int16 *)v58;
    if ( v60 >= 8 )
      v42 = (unsigned __int16 *)v58[0];
    v43 = v13;
    if ( v13 != 0 )
    {
      do
      {
        unknown_libname_896((__int64)&v51, *v42++);
        --v43;
      }
      while ( v43 != 0 );
      goto LABEL_59;
    }
  }
  else if ( v36 == 256 )
  {
    v40 = (unsigned __int16 *)v58;
    if ( v60 >= 8 )
      v40 = (unsigned __int16 *)v58[0];
    v41 = v13;
    if ( v13 != 0 )
    {
      do
      {
        unknown_libname_896((__int64)&v51, *v40++);
        --v41;
      }
      while ( v41 != 0 );
      v37 = v51;
      v10 = v54;
    }
    *a3 = v37;
    v51 = v37;
    if ( v35 != 0 )
    {
      do
      {
        unknown_libname_896((__int64)&v51, a5);
        --v35;
      }
      while ( v35 != 0 );
      v37 = v51;
    }
    v35 = 0;
  }
  else
  {
    if ( v35 != 0 )
    {
      do
      {
        unknown_libname_896((__int64)&v51, a5);
        --v35;
      }
      while ( v35 != 0 );
      v37 = v51;
    }
    *a3 = v37;
    v35 = 0;
    v51 = v37;
    v38 = (unsigned __int16 *)v58;
    if ( v60 >= 8 )
      v38 = (unsigned __int16 *)v58[0];
    v39 = v13;
    if ( v13 != 0 )
    {
      do
      {
        unknown_libname_896((__int64)&v51, *v38++);
        --v39;
      }
      while ( v39 != 0 );
LABEL_59:
      v37 = v51;
      v10 = v54;
    }
  }
  *a3 = v37;
  v51 = v37;
  v44 = v58;
  if ( v60 >= 8 )
    v44 = (void **)v58[0];
  v45 = v33 - v13;
  v46 = (unsigned __int16 *)v44 + v13;
  if ( v45 != 0 )
  {
    do
    {
      unknown_libname_896((__int64)&v51, *v46++);
      --v45;
    }
    while ( v45 != 0 );
    v37 = v51;
    v10 = v54;
  }
  *a3 = v37;
  *(_QWORD *)(v10 + 40) = 0;
  v47 = *a3;
  v51 = *a3;
  if ( v35 != 0 )
  {
    do
    {
      unknown_libname_896((__int64)&v51, a5);
      --v35;
    }
    while ( v35 != 0 );
    v47 = v51;
  }
  v48 = v56;
  *v56 = v47;
  if ( v62 >= 0x10 )
    j_free(Block[0]);
  v62 = 15;
  Block[2] = nullptr;
  LOBYTE(Block[0]) = 0;
  if ( v60 >= 8 )
    j_free(v58[0]);
  return v48;
}
