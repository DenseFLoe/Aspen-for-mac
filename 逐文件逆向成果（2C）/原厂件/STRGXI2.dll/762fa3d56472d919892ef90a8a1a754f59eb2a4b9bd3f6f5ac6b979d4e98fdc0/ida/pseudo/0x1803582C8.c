// Hidden C++ exception states: #wind=4
_OWORD *__fastcall std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::_Iput(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int64 a4,
        unsigned __int16 a5,
        _BYTE *a6,
        unsigned __int64 a7)
{
  __int64 v7; // r13
  unsigned __int16 v9; // r12
  unsigned __int64 v10; // r14
  int v11; // eax
  __int64 v12; // rdi
  std::locale *v13; // rax
  std::locale::facet *v14; // r15
  void (__fastcall ***v15)(_QWORD, __int64); // rax
  void **v16; // r9
  __int64 *v17; // rax
  __int64 v18; // r15
  void (__fastcall ***v19)(_QWORD, __int64); // rax
  void **v20; // rbx
  wchar_t v21; // r15
  char v22; // cl
  unsigned __int64 v23; // r15
  __int64 v24; // rbx
  unsigned __int64 v25; // rbx
  int v26; // eax
  __int128 v27; // xmm0
  unsigned __int16 *v28; // r14
  __int64 v29; // r12
  unsigned __int16 *v30; // r14
  __int64 v31; // r12
  unsigned __int16 v32; // r14
  unsigned __int16 *v33; // r14
  __int64 v34; // r12
  void **v35; // rax
  unsigned __int64 v36; // r15
  unsigned __int16 *v37; // rdi
  __int128 v38; // xmm0
  _OWORD *v39; // rbx
  __int128 v41; // [rsp+38h] [rbp-61h] BYREF
  __int64 v42; // [rsp+48h] [rbp-51h]
  _OWORD *v43; // [rsp+50h] [rbp-49h]
  __int64 v44; // [rsp+58h] [rbp-41h]
  void *v45[2]; // [rsp+60h] [rbp-39h] BYREF
  unsigned __int64 v46; // [rsp+70h] [rbp-29h]
  unsigned __int64 v47; // [rsp+78h] [rbp-21h]
  void *Block[3]; // [rsp+80h] [rbp-19h] BYREF
  unsigned __int64 v49; // [rsp+98h] [rbp-1h]

  v44 = -2;
  v7 = a4;
  v42 = a4;
  v43 = a2;
  v9 = a5;
  v10 = a7;
  if ( a7 == 0 || (v11 = 1, ((*a6 - 43) & 0xFD) != 0) )
    v11 = 0;
  v12 = v11;
  if ( (*(_DWORD *)(a4 + 24) & 0xE00) == 0x800 && v11 + 2LL <= a7 && a6[v11] == 48 && ((a6[v11 + 1] - 88) & 0xDF) == 0 )
    v12 = v11 + 2LL;
  v13 = std::ios_base::getloc(a4, (std::locale *)&v41);
  v14 = sub_18034B52C(v13);
  if ( (_QWORD)v41 != 0 )
  {
    v15 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v41 + 16LL))(v41);
    if ( v15 != nullptr )
      (**v15)(v15, 1);
  }
  v47 = 7;
  v46 = 0;
  LOWORD(v45[0]) = 0;
  std::wstring::assign(
    (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v45,
    a7,
    0);
  v16 = v45;
  if ( v47 >= 8 )
    v16 = (void **)v45[0];
  (*(void (__fastcall **)(std::locale::facet *, _BYTE *, _BYTE *, void **))(*(_QWORD *)v14 + 88LL))(
    v14,
    a6,
    &a6[a7],
    v16);
  v17 = (__int64 *)std::ios_base::getloc(v7, (std::locale *)&v41);
  v18 = sub_18034C82C(v17);
  if ( (_QWORD)v41 != 0 )
  {
    v19 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v41 + 16LL))(v41);
    if ( v19 != nullptr )
      (**v19)(v19, 1);
  }
  unknown_libname_1071(v18, Block);
  v20 = Block;
  if ( v49 >= 0x10 )
    v20 = (void **)Block[0];
  if ( (unsigned __int8)(*(_BYTE *)v20 - 1) <= 0x7Du )
  {
    v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18);
    v22 = *(_BYTE *)v20;
    if ( *(_BYTE *)v20 != 127 )
    {
      do
      {
        if ( v22 <= 0 || v22 >= v10 - v12 )
          break;
        v10 -= v22;
        std::wstring::insert(
          (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v45,
          v10,
          1u,
          v21);
        if ( *((char *)v20 + 1) > 0 )
          v20 = (void **)((char *)v20 + 1);
        v22 = *(_BYTE *)v20;
      }
      while ( *(_BYTE *)v20 != 127 );
      v9 = a5;
    }
  }
  v23 = v46;
  v24 = *(_QWORD *)(v7 + 40);
  if ( v24 <= 0 || v24 <= v46 )
    v25 = 0;
  else
    v25 = v24 - v46;
  v26 = *(_DWORD *)(v7 + 24) & 0x1C0;
  v27 = *a3;
  v41 = *a3;
  if ( v26 == 64 )
  {
    v33 = (unsigned __int16 *)v45;
    if ( v47 >= 8 )
      v33 = (unsigned __int16 *)v45[0];
    v34 = v12;
    if ( v12 == 0 )
      goto LABEL_55;
    do
    {
      unknown_libname_896((__int64)&v41, *v33++);
      --v34;
    }
    while ( v34 != 0 );
    goto LABEL_54;
  }
  if ( v26 != 256 )
  {
    if ( v25 != 0 )
    {
      do
      {
        unknown_libname_896((__int64)&v41, v9);
        --v25;
      }
      while ( v25 != 0 );
      v27 = v41;
    }
    *a3 = v27;
    v25 = 0;
    v41 = v27;
    v28 = (unsigned __int16 *)v45;
    if ( v47 >= 8 )
      v28 = (unsigned __int16 *)v45[0];
    v29 = v12;
    if ( v12 != 0 )
    {
      do
      {
        unknown_libname_896((__int64)&v41, *v28++);
        --v29;
      }
      while ( v29 != 0 );
LABEL_54:
      v27 = v41;
      v7 = v42;
    }
LABEL_55:
    v32 = a5;
    goto LABEL_56;
  }
  v30 = (unsigned __int16 *)v45;
  if ( v47 >= 8 )
    v30 = (unsigned __int16 *)v45[0];
  v31 = v12;
  if ( v12 != 0 )
  {
    do
    {
      unknown_libname_896((__int64)&v41, *v30++);
      --v31;
    }
    while ( v31 != 0 );
    v27 = v41;
    v7 = v42;
  }
  *a3 = v27;
  v41 = v27;
  v32 = a5;
  if ( v25 != 0 )
  {
    do
    {
      unknown_libname_896((__int64)&v41, a5);
      --v25;
    }
    while ( v25 != 0 );
    v27 = v41;
  }
  v25 = 0;
LABEL_56:
  *a3 = v27;
  v41 = v27;
  v35 = v45;
  if ( v47 >= 8 )
    v35 = (void **)v45[0];
  v36 = v23 - v12;
  v37 = (unsigned __int16 *)v35 + v12;
  if ( v36 != 0 )
  {
    do
    {
      unknown_libname_896((__int64)&v41, *v37++);
      --v36;
    }
    while ( v36 != 0 );
    v27 = v41;
    v32 = a5;
  }
  *a3 = v27;
  *(_QWORD *)(v7 + 40) = 0;
  v38 = *a3;
  v41 = *a3;
  if ( v25 != 0 )
  {
    do
    {
      unknown_libname_896((__int64)&v41, v32);
      --v25;
    }
    while ( v25 != 0 );
    v38 = v41;
  }
  v39 = v43;
  *v43 = v38;
  if ( v49 >= 0x10 )
    j_free(Block[0]);
  v49 = 15;
  Block[2] = nullptr;
  LOBYTE(Block[0]) = 0;
  if ( v47 >= 8 )
    j_free(v45[0]);
  return v39;
}
