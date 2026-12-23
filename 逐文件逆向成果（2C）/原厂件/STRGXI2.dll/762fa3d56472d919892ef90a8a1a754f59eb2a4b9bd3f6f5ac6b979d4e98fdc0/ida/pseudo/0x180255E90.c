__int64 __fastcall sub_180255E90(__int64 a1, int a2)
{
  __int64 v3; // rax
  unsigned __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  char *v8; // [rsp+20h] [rbp-88h]
  char v9; // [rsp+28h] [rbp-80h]
  char v10; // [rsp+29h] [rbp-7Fh]
  unsigned __int64 v11; // [rsp+30h] [rbp-78h]
  unsigned __int64 i; // [rsp+38h] [rbp-70h]
  void *v13; // [rsp+40h] [rbp-68h]
  size_t v14; // [rsp+48h] [rbp-60h]
  int v15; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v16; // [rsp+58h] [rbp-50h]
  unsigned __int64 v17; // [rsp+60h] [rbp-48h]
  unsigned __int64 v18; // [rsp+68h] [rbp-40h]
  char *v19; // [rsp+70h] [rbp-38h]
  __int64 v20; // [rsp+78h] [rbp-30h]
  char *v21; // [rsp+80h] [rbp-28h]
  __int64 v22; // [rsp+88h] [rbp-20h]
  __int64 v23; // [rsp+90h] [rbp-18h]
  int v25; // [rsp+B8h] [rbp+10h] BYREF

  v25 = a2;
  if ( (*(_DWORD *)(a1 + 112) & 2) != 0 )
    return sub_180253450();
  v15 = sub_180253450();
  if ( std::char_traits<char>::eq_int_type(&v15, &v25) )
    return std::char_traits<char>::not_eof((unsigned int *)&v25);
  if ( (*(_DWORD *)(a1 + 112) & 8) != 0
    && unknown_libname_269(a1) != 0
    && (unsigned __int64)unknown_libname_269(a1) < *(_QWORD *)(a1 + 104) )
  {
    v20 = unknown_libname_255(a1);
    v3 = unknown_libname_267(a1);
    unknown_libname_278(a1, v3, *(_QWORD *)(a1 + 104), v20);
  }
  if ( unknown_libname_269(a1) != 0 )
  {
    v18 = unknown_libname_269(a1);
    v4 = unknown_libname_255(a1);
    if ( v18 < v4 )
    {
      v10 = unknown_libname_288(&v25);
      *(_BYTE *)unknown_libname_217(a1) = v10;
      return (unsigned int)v25;
    }
  }
  if ( unknown_libname_269(a1) != 0 )
  {
    v22 = unknown_libname_255(a1);
    v5 = unknown_libname_252(a1);
    v16 = v22 - v5;
  }
  else
  {
    v16 = 0;
  }
  v14 = v16;
  if ( v16 / 2 >= 0x20 )
    v17 = v16 / 2;
  else
    v17 = 32;
  for ( i = v17; i != 0 && 0x7FFFFFFF - i < v16; i /= 2u )
    ;
  if ( i == 0 )
    return sub_180253450();
  v11 = i + v16;
  v8 = std::allocator<char>::allocate((std::allocator<char> *)(a1 + 116), i + v16);
  v13 = (void *)unknown_libname_252(a1);
  if ( v14 != 0 )
  {
    unknown_libname_84(v8, v13, v14);
    *(_QWORD *)(a1 + 104) = &v8[*(_QWORD *)(a1 + 104) - (_QWORD)v13];
    v19 = &v8[v11];
    v21 = &v8[unknown_libname_269(a1) - (_QWORD)v13];
    v6 = unknown_libname_267(a1);
    unknown_libname_278(a1, &v8[v6 - (_QWORD)v13], v21, v19);
    if ( (*(_DWORD *)(a1 + 112) & 4) == 0 )
    {
      v23 = unknown_libname_269(a1) + 1;
      v7 = unknown_libname_260(a1);
      unknown_libname_277(a1, v8, &v8[v7 - (_QWORD)v13], v23);
      goto LABEL_31;
    }
    goto LABEL_29;
  }
  *(_QWORD *)(a1 + 104) = v8;
  unknown_libname_279(a1, v8, &v8[v11]);
  if ( (*(_DWORD *)(a1 + 112) & 4) != 0 )
  {
LABEL_29:
    unknown_libname_277(a1, v8, 0, v8);
    goto LABEL_31;
  }
  unknown_libname_277(a1, v8, v8, v8 + 1);
LABEL_31:
  if ( (*(_DWORD *)(a1 + 112) & 1) != 0 )
    unknown_libname_85(a1 + 116, v13);
  *(_DWORD *)(a1 + 112) |= 1u;
  v9 = unknown_libname_288(&v25);
  *(_BYTE *)unknown_libname_217(a1) = v9;
  return (unsigned int)v25;
}
