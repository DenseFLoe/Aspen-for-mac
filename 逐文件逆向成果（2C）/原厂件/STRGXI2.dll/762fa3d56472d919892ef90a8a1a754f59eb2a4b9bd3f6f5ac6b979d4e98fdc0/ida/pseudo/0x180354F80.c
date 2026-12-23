__int64 __fastcall std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getint(
        std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *this,
        std::istreambuf_iterator<wchar_t> *a2,
        std::istreambuf_iterator<wchar_t> *a3,
        int a4,
        int a5,
        int *a6,
        const std::ctype<wchar_t> *a7)
{
  int v8; // r13d
  unsigned __int8 *v10; // rdi
  __int64 v11; // rcx
  __int16 *v12; // r8
  __int64 v13; // rdx
  __int16 v14; // ax
  char v15; // al
  char v16; // si
  __int64 v17; // rcx
  __int16 *v18; // r8
  int v19; // edx
  __int16 v20; // ax
  __int64 v21; // rcx
  __int16 *v22; // r8
  int v23; // edx
  __int16 v24; // ax
  unsigned __int8 v25; // al
  unsigned __int8 *v26; // rax
  int v27; // edi
  unsigned int v28; // ecx
  int v30; // [rsp+20h] [rbp-40h] BYREF
  int v31; // [rsp+24h] [rbp-3Ch]
  unsigned __int8 *v32; // [rsp+28h] [rbp-38h] BYREF
  unsigned __int8 v33; // [rsp+30h] [rbp-30h] BYREF
  char v34; // [rsp+31h] [rbp-2Fh] BYREF
  char v35; // [rsp+4Fh] [rbp-11h] BYREF

  v8 = a4;
  v31 = a4;
  v10 = &v33;
  if ( (unsigned __int8)unknown_libname_1053(a2, a3) == 0 )
  {
    if ( *((_BYTE *)a2 + 8) == 0 )
    {
      v11 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 == 0
        || ((v12 = **(__int16 ***)(v11 + 56)) == nullptr ? (v13 = 0) : (v13 = **(unsigned int **)(v11 + 80)),
            (int)v13 <= 0
          ? (v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int16 *, __int64))(*(_QWORD *)v11 + 48LL))(
                     v11,
                     v13,
                     v12,
                     1))
          : (v14 = *v12),
            v14 == -1) )
      {
        *(_QWORD *)a2 = 0;
      }
      else
      {
        *((_WORD *)a2 + 5) = v14;
      }
      *((_BYTE *)a2 + 8) = 1;
    }
    v15 = (*(__int64 (__fastcall **)(const std::ctype<wchar_t> *, _QWORD, _QWORD, __int64))(*(_QWORD *)a7 + 112LL))(
            a7,
            *((unsigned __int16 *)a2 + 5),
            0,
            1);
    if ( v15 == 43 )
    {
      v33 = 43;
    }
    else
    {
      if ( v15 != 45 )
        goto LABEL_19;
      v33 = 45;
    }
    v10 = (unsigned __int8 *)&v34;
    unknown_libname_947(a2);
  }
LABEL_19:
  v16 = 0;
  if ( (unsigned __int8)unknown_libname_1053(a2, a3) == 0 )
  {
    do
    {
      if ( *((_BYTE *)a2 + 8) == 0 )
      {
        v17 = *(_QWORD *)a2;
        if ( *(_QWORD *)a2 == 0
          || ((v18 = **(__int16 ***)(v17 + 56)) == nullptr ? (v19 = 0) : (v19 = **(_DWORD **)(v17 + 80)),
              v19 <= 0 ? (v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 48LL))(v17)) : (v20 = *v18),
              v20 == -1) )
        {
          *(_QWORD *)a2 = 0;
        }
        else
        {
          *((_WORD *)a2 + 5) = v20;
        }
        *((_BYTE *)a2 + 8) = 1;
      }
      if ( (*(unsigned __int8 (__fastcall **)(const std::ctype<wchar_t> *, _QWORD, _QWORD))(*(_QWORD *)a7 + 112LL))(
             a7,
             *((unsigned __int16 *)a2 + 5),
             0) != 48 )
        break;
      v16 = 1;
      unknown_libname_947(a2);
    }
    while ( (unsigned __int8)unknown_libname_1053(a2, a3) == 0 );
    v8 = v31;
    if ( v16 != 0 )
      *v10++ = 48;
  }
  if ( (unsigned __int8)unknown_libname_1053(a2, a3) == 0 )
  {
    do
    {
      if ( *((_BYTE *)a2 + 8) == 0 )
      {
        v21 = *(_QWORD *)a2;
        if ( *(_QWORD *)a2 == 0
          || ((v22 = **(__int16 ***)(v21 + 56)) == nullptr ? (v23 = 0) : (v23 = **(_DWORD **)(v21 + 80)),
              v23 <= 0 ? (v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 48LL))(v21)) : (v24 = *v22),
              v24 == -1) )
        {
          *(_QWORD *)a2 = 0;
        }
        else
        {
          *((_WORD *)a2 + 5) = v24;
        }
        *((_BYTE *)a2 + 8) = 1;
      }
      v25 = (*(__int64 (__fastcall **)(const std::ctype<wchar_t> *, _QWORD, _QWORD))(*(_QWORD *)a7 + 112LL))(
              a7,
              *((unsigned __int16 *)a2 + 5),
              0);
      if ( (unsigned __int8)(v25 - 48) > 9u )
        break;
      *v10 = v25;
      if ( v10 < (unsigned __int8 *)&v35 )
        ++v10;
      v16 = 1;
      unknown_libname_947(a2);
    }
    while ( (unsigned __int8)unknown_libname_1053(a2, a3) == 0 );
    v8 = v31;
  }
  v26 = &v33;
  if ( v16 != 0 )
    v26 = v10;
  v30 = 0;
  *v26 = 0;
  v27 = Stolx(&v33, &v32, 0xAu, &v30);
  v28 = (unsigned __int8)unknown_libname_1053(a2, a3) != 0;
  if ( v32 == &v33 || v30 != 0 || v27 < v8 || a5 < v27 )
    v28 |= 2u;
  else
    *a6 = v27;
  return v28;
}
