__int64 __fastcall std::time_get<char,std::istreambuf_iterator<char>>::_Getint(
        std::time_get<char, class std::istreambuf_iterator<char>> *this,
        std::istreambuf_iterator<char> *a2,
        std::istreambuf_iterator<char> *a3,
        int a4,
        int a5,
        int *a6,
        const std::ctype<char> *a7)
{
  unsigned __int8 *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int8 *v13; // r8
  int v14; // eax
  char v15; // al
  char v16; // si
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int8 *v19; // r8
  int v20; // eax
  __int64 v21; // rcx
  unsigned __int8 *v22; // r8
  __int64 v23; // rdx
  int v24; // eax
  unsigned __int8 v25; // al
  unsigned __int8 *v26; // rax
  int v27; // edi
  unsigned int v28; // ecx
  int v30; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int8 *v31; // [rsp+28h] [rbp-38h] BYREF
  unsigned __int8 v32; // [rsp+30h] [rbp-30h] BYREF
  char v33; // [rsp+31h] [rbp-2Fh] BYREF
  char v34; // [rsp+4Fh] [rbp-11h] BYREF

  v10 = &v32;
  if ( !sub_1802EF000((__int64)a2, (__int64)a3) )
  {
    if ( *((_BYTE *)a2 + 8) == 0 )
    {
      v12 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 == 0
        || ((v13 = **(unsigned __int8 ***)(v12 + 56)) == nullptr ? (v11 = 0) : (v11 = **(unsigned int **)(v12 + 80)),
            (int)v11 <= 0
          ? (v14 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int8 *, __int64))(*(_QWORD *)v12 + 48LL))(
                     v12,
                     v11,
                     v13,
                     1))
          : (v14 = *v13),
            v14 == -1) )
      {
        *(_QWORD *)a2 = 0;
      }
      else
      {
        *((_BYTE *)a2 + 9) = v14;
      }
      *((_BYTE *)a2 + 8) = 1;
    }
    LOBYTE(v11) = *((_BYTE *)a2 + 9);
    v15 = (*(__int64 (__fastcall **)(const std::ctype<char> *, __int64, _QWORD, __int64))(*(_QWORD *)a7 + 80LL))(
            a7,
            v11,
            0,
            1);
    if ( v15 == 43 )
    {
      v32 = 43;
    }
    else
    {
      if ( v15 != 45 )
        goto LABEL_19;
      v32 = 45;
    }
    v10 = (unsigned __int8 *)&v33;
    sub_1802ED880((__int64)a2);
  }
LABEL_19:
  v16 = 0;
  if ( !sub_1802EF000((__int64)a2, (__int64)a3) )
  {
    do
    {
      if ( *((_BYTE *)a2 + 8) == 0 )
      {
        v18 = *(_QWORD *)a2;
        if ( *(_QWORD *)a2 == 0
          || ((v19 = **(unsigned __int8 ***)(v18 + 56)) == nullptr ? (v17 = 0) : (v17 = **(unsigned int **)(v18 + 80)),
              (int)v17 <= 0 ? (v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 48LL))(v18)) : (v20 = *v19),
              v20 == -1) )
        {
          *(_QWORD *)a2 = 0;
        }
        else
        {
          *((_BYTE *)a2 + 9) = v20;
        }
        *((_BYTE *)a2 + 8) = 1;
      }
      LOBYTE(v17) = *((_BYTE *)a2 + 9);
      if ( (*(unsigned __int8 (__fastcall **)(const std::ctype<char> *, __int64, _QWORD))(*(_QWORD *)a7 + 80LL))(
             a7,
             v17,
             0) != 48 )
        break;
      v16 = 1;
      sub_1802ED880((__int64)a2);
    }
    while ( !sub_1802EF000((__int64)a2, (__int64)a3) );
    if ( v16 != 0 )
      *v10++ = 48;
  }
  while ( !sub_1802EF000((__int64)a2, (__int64)a3) )
  {
    if ( *((_BYTE *)a2 + 8) == 0 )
    {
      v21 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 == 0
        || ((v22 = **(unsigned __int8 ***)(v21 + 56)) == nullptr ? (v23 = 0) : (v23 = **(unsigned int **)(v21 + 80)),
            (int)v23 <= 0 ? (v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 48LL))(v21)) : (v24 = *v22),
            v24 == -1) )
      {
        *(_QWORD *)a2 = 0;
      }
      else
      {
        *((_BYTE *)a2 + 9) = v24;
      }
      *((_BYTE *)a2 + 8) = 1;
    }
    LOBYTE(v23) = *((_BYTE *)a2 + 9);
    v25 = (*(__int64 (__fastcall **)(const std::ctype<char> *, __int64, _QWORD))(*(_QWORD *)a7 + 80LL))(a7, v23, 0);
    if ( (unsigned __int8)(v25 - 48) > 9u )
      break;
    *v10 = v25;
    if ( v10 < (unsigned __int8 *)&v34 )
      ++v10;
    v16 = 1;
    sub_1802ED880((__int64)a2);
  }
  v26 = &v32;
  if ( v16 != 0 )
    v26 = v10;
  v30 = 0;
  *v26 = 0;
  v27 = Stolx(&v32, &v31, 0xAu, &v30);
  v28 = sub_1802EF000((__int64)a2, (__int64)a3);
  if ( v31 == &v32 || v30 != 0 || v27 < a4 || a5 < v27 )
    v28 |= 2u;
  else
    *a6 = v27;
  return v28;
}
