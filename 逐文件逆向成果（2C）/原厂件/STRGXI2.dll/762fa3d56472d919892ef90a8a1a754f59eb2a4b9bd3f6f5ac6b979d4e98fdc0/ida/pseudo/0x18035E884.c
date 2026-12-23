// Hidden C++ exception states: #wind=1
__m128i *__fastcall sub_18035E884(
        std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *this,
        __m128i *a2,
        std::istreambuf_iterator<wchar_t> *a3,
        std::istreambuf_iterator<wchar_t> *a4,
        __int64 a5,
        _DWORD *a6,
        int *a7,
        char a8)
{
  __int64 v12; // r12
  std::locale *v13; // rax
  std::locale::facet *v14; // r15
  void (__fastcall ***v15)(_QWORD, __int64); // rax
  _DWORD *v16; // rbx
  int *v17; // rax
  int v18; // r9d
  char *v19; // rax
  __m128i *v20; // r9
  __m128i *v21; // r8
  __m128i *v22; // rdx
  int v23; // eax
  int v24; // ecx
  __m128i v25; // xmm0
  int v26; // eax
  __m128i v27; // xmm0
  int v28; // eax
  int v29; // eax
  int v31; // [rsp+28h] [rbp-E0h]
  int *v32; // [rsp+30h] [rbp-D8h]
  std::ctype<wchar_t> *v33; // [rsp+38h] [rbp-D0h]
  __m128i v34; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v35; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v36; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v37; // [rsp+78h] [rbp-90h] BYREF
  __int64 v38; // [rsp+88h] [rbp-80h]
  __m128i v39; // [rsp+90h] [rbp-78h] BYREF
  char v40; // [rsp+A0h] [rbp-68h] BYREF
  char v41; // [rsp+B0h] [rbp-58h] BYREF
  char v42; // [rsp+C0h] [rbp-48h] BYREF
  char v43; // [rsp+D0h] [rbp-38h] BYREF
  char v44; // [rsp+E0h] [rbp-28h] BYREF
  char v45; // [rsp+F0h] [rbp-18h] BYREF
  char v46; // [rsp+100h] [rbp-8h] BYREF
  int v47; // [rsp+160h] [rbp+58h] BYREF
  __int64 v48; // [rsp+168h] [rbp+60h] BYREF

  v38 = -2;
  v12 = a5;
  v13 = std::ios_base::getloc(a5, (std::locale *)&v48);
  v14 = sub_18034B52C(v13);
  if ( v48 != 0 )
  {
    v15 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    if ( v15 != nullptr )
      (**v15)(v15, 1);
  }
  v47 = 0;
  v16 = a6;
  if ( a8 <= 97 )
  {
    if ( a8 == 97 )
    {
LABEL_35:
      v34 = *(__m128i *)a4;
      v35 = *(__m128i *)a3;
      (*(void (__fastcall **)(std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *, __m128i *, __m128i *, __m128i *, __int64, _DWORD *, int *))(*(_QWORD *)this + 48LL))(
        this,
        &v37,
        &v35,
        &v34,
        v12,
        a6,
        a7);
      v25 = v37;
      goto LABEL_36;
    }
    if ( a8 <= 82 )
    {
      switch ( a8 )
      {
        case 'A':
          goto LABEL_35;
        case 'B':
LABEL_55:
          v34 = *(__m128i *)a4;
          v35 = *(__m128i *)a3;
          (*(void (__fastcall **)(std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *, __m128i *, __m128i *, __m128i *, __int64, _DWORD *, int *))(*(_QWORD *)this + 56LL))(
            this,
            &v39,
            &v35,
            &v34,
            v12,
            a6,
            a7);
          v25 = v39;
          goto LABEL_36;
        case 'C':
          v23 = *v16 | std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getint(this, a3, a4, 0, 99, &v47, v14);
          *v16 = v23;
          if ( (v23 & 2) != 0 )
            goto LABEL_73;
          v24 = 100 * (v47 - 19);
LABEL_23:
          a7[5] = v24;
          goto LABEL_73;
        case 'D':
          v35 = *(__m128i *)a4;
          v34 = *(__m128i *)a3;
          v19 = "%m / %d / %y";
          v20 = &v35;
          v21 = &v34;
          v22 = (__m128i *)&v40;
          goto LABEL_54;
        case 'H':
          v33 = v14;
          v32 = a7 + 2;
          v31 = 23;
          goto LABEL_19;
        case 'I':
          v33 = v14;
          v32 = a7 + 2;
          v31 = 11;
          goto LABEL_19;
        case 'M':
          v17 = a7 + 1;
LABEL_16:
          v33 = v14;
          v32 = v17;
          v31 = 59;
LABEL_19:
          v18 = 0;
LABEL_51:
          *v16 |= std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getint(this, a3, a4, v18, v31, v32, v33);
          goto LABEL_73;
        case 'R':
          v19 = "%H : %M";
          v22 = (__m128i *)&v45;
LABEL_53:
          v27 = *(__m128i *)a4;
          v21 = &v35;
          v20 = &v34;
          v35 = *(__m128i *)a3;
          v34 = v27;
LABEL_54:
          v25 = *std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getfmt(
                   (__int64)this,
                   v22,
                   v21,
                   v20,
                   v12,
                   a6,
                   (__int64)a7,
                   v19);
          goto LABEL_36;
        default:
          goto LABEL_71;
      }
    }
    if ( a8 == 83 )
    {
      v17 = a7;
      goto LABEL_16;
    }
    if ( a8 != 84 )
    {
      if ( a8 == 85 || a8 == 87 )
      {
        v33 = v14;
        v32 = a7 + 7;
        v31 = 53;
        goto LABEL_19;
      }
      if ( a8 != 88 )
      {
        if ( a8 == 89 )
        {
          v34 = *(__m128i *)a4;
          v35 = *(__m128i *)a3;
          (*(void (__fastcall **)(std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *, __m128i *, __m128i *, __m128i *, __int64, _DWORD *, int *))(*(_QWORD *)this + 64LL))(
            this,
            &v36,
            &v35,
            &v34,
            v12,
            a6,
            a7);
          v25 = v36;
LABEL_36:
          *(__m128i *)a3 = v25;
          goto LABEL_73;
        }
LABEL_71:
        *v16 |= 2u;
        goto LABEL_73;
      }
    }
    v19 = "%H : %M : S";
    v22 = (__m128i *)&v43;
    goto LABEL_53;
  }
  if ( a8 > 110 )
  {
    switch ( a8 )
    {
      case 'p':
        v29 = std::_Getloctxt<char,std::istreambuf_iterator<wchar_t>>(a3, a4, 0, ":AM:am:PM:pm");
        if ( v29 < 0 )
          goto LABEL_71;
        a7[2] += 12 * v29;
        goto LABEL_73;
      case 'r':
        v19 = "%I : %M : %S %p";
        v22 = (__m128i *)&v46;
        goto LABEL_53;
      case 't':
LABEL_68:
        v19 = " ";
        v22 = (__m128i *)&v44;
        goto LABEL_53;
      case 'w':
        v33 = v14;
        v32 = a7 + 6;
        v31 = 6;
        goto LABEL_19;
      case 'x':
        v19 = "%d / %m / %y";
        v22 = (__m128i *)&v42;
        goto LABEL_53;
      case 'y':
        v28 = *v16 | std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getint(this, a3, a4, 0, 99, &v47, v14);
        *v16 = v28;
        if ( (v28 & 2) != 0 )
          goto LABEL_73;
        v24 = v47;
        if ( v47 < 69 )
          v24 = v47 + 100;
        goto LABEL_23;
      default:
        goto LABEL_71;
    }
  }
  switch ( a8 )
  {
    case 'n':
      goto LABEL_68;
    case 'b':
      goto LABEL_55;
    case 'c':
      v19 = "%b %d %H : %M : %S %Y";
      v22 = (__m128i *)&v41;
      goto LABEL_53;
    default:
      break;
  }
  if ( a8 <= 99 )
    goto LABEL_71;
  if ( a8 <= 101 )
  {
    v33 = v14;
    v32 = a7 + 3;
    v31 = 31;
    goto LABEL_50;
  }
  switch ( a8 )
  {
    case 'h':
      goto LABEL_55;
    case 'j':
      v33 = v14;
      v32 = a7 + 7;
      v31 = 366;
LABEL_50:
      v18 = 1;
      goto LABEL_51;
    case 'm':
      v26 = *v16 | std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getint(this, a3, a4, 1, 12, &v47, v14);
      *v16 = v26;
      if ( (v26 & 2) == 0 )
        a7[4] = v47 - 1;
LABEL_73:
      if ( (unsigned __int8)unknown_libname_1053(a3, a4) != 0 )
        *v16 |= 1u;
      *a2 = *(__m128i *)a3;
      return a2;
    default:
      goto LABEL_71;
  }
}
