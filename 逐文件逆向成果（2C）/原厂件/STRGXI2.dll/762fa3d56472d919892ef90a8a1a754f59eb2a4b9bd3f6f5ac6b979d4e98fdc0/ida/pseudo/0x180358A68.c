// Hidden C++ exception states: #wind=32
void __fastcall sub_180358A68(std::_Locinfo *a1, int a2, void **a3, std::locale *a4)
{
  int v8; // r13d
  char *v9; // rax
  char *v10; // rsi
  unsigned __int64 v11; // r8
  std::locale::facet *v12; // rdx
  unsigned __int64 v13; // rsi
  std::locale::facet *v14; // rax
  std::locale::facet *v15; // rax
  std::locale::facet *v16; // rsi
  unsigned __int64 v17; // r8
  std::locale::facet *v18; // rdx
  unsigned __int64 v19; // rsi
  __int64 v20; // rax
  std::locale::facet *v21; // rax
  std::locale::facet *v22; // rsi
  unsigned __int64 v23; // r8
  std::locale::facet *v24; // rdx
  unsigned __int64 v25; // rsi
  __int64 v26; // rax
  std::numpunct<unsigned short> *v27; // rax
  std::locale::facet *v28; // rsi
  unsigned __int64 v29; // r8
  std::locale::facet *v30; // rdx
  unsigned __int64 v31; // rsi
  __int64 v32; // rax
  __m128i *v33; // rax
  std::locale::facet *v34; // rsi
  unsigned __int64 v35; // r8
  std::locale::facet *v36; // rdx
  unsigned __int64 v37; // rsi
  __int64 v38; // rax
  std::locale::facet *v39; // rax
  std::locale::facet *v40; // rsi
  unsigned __int64 v41; // r8
  std::locale::facet *v42; // rdx
  unsigned __int64 v43; // rsi
  __int64 v44; // rax
  std::locale::facet *v45; // rax
  std::locale::facet *v46; // rsi
  unsigned __int64 v47; // r8
  std::locale::facet *v48; // rdx
  unsigned __int64 v49; // rsi
  __int64 v50; // rax
  std::locale::facet *v51; // rax
  std::locale::facet *v52; // rsi
  unsigned __int64 v53; // r8
  std::locale::facet *v54; // rdx
  unsigned __int64 v55; // rsi
  __int64 v56; // rax
  std::locale::facet *v57; // rax
  std::locale::facet *v58; // rsi
  unsigned __int64 v59; // r8
  std::locale::facet *v60; // rdx
  unsigned __int64 v61; // rsi
  __int64 v62; // rax
  std::locale::facet *v63; // rax
  std::locale::facet *v64; // rsi
  unsigned __int64 v65; // r8
  std::locale::facet *v66; // rdx
  unsigned __int64 v67; // rsi
  __int64 v68; // rax
  int v69; // r15d
  std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *v70; // rax
  std::locale::facet *v71; // rsi
  unsigned __int64 v72; // r8
  std::locale::facet *v73; // rdx
  unsigned __int64 v74; // rsi
  __int64 v75; // rax
  std::locale::facet *v76; // rax
  std::locale::facet *v77; // rsi
  _QWORD *v78; // rax
  unsigned __int64 v79; // r8
  std::locale::facet *v80; // rdx
  unsigned __int64 v81; // rsi
  __int64 v82; // rax
  char *v83; // rax
  std::locale::facet *v84; // rbx
  unsigned __int64 v85; // r8
  std::locale::facet *v86; // rdx
  unsigned __int64 v87; // rsi
  std::locale::facet *v88; // rax
  _Ctypevec v89; // [rsp+20h] [rbp-60h] BYREF
  __int64 v90; // [rsp+40h] [rbp-40h]
  _Cvtvec v91; // [rsp+48h] [rbp-38h] BYREF
  int v92; // [rsp+B8h] [rbp+38h] BYREF

  v90 = -2;
  v92 = 0;
  v8 = a2 & 2;
  if ( (a2 & 2) != 0 )
  {
    if ( a4 != nullptr )
    {
      v13 = qword_18054F1F8;
      if ( qword_18054F1F8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F1F8 == 0 )
          qword_18054F1F8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v13 = qword_18054F1F8;
      }
      v14 = sub_18034B52C(a4);
      v11 = v13;
      v12 = v14;
    }
    else
    {
      v9 = (char *)operator new(0x60u);
      v10 = v9;
      if ( v9 != nullptr )
      {
        *((_DWORD *)v9 + 2) = 0;
        *(_QWORD *)v9 = &std::ctype<unsigned short>::`vftable';
        *(_Ctypevec *)(v9 + 16) = *Getctype(&v89);
        *(_Cvtvec *)(v10 + 48) = *Getcvt(&v91);
      }
      else
      {
        v10 = nullptr;
      }
      v11 = qword_18054F1F8;
      if ( qword_18054F1F8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F1F8 == 0 )
          qword_18054F1F8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v11 = qword_18054F1F8;
      }
      v12 = (std::locale::facet *)v10;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v12, v11);
  }
  if ( (a2 & 8) != 0 )
  {
    if ( a4 != nullptr )
    {
      v19 = qword_18054F388;
      if ( qword_18054F388 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F388 == 0 )
          qword_18054F388 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v19 = qword_18054F388;
      }
      v20 = sub_18034C36C((__int64 *)a4);
      v17 = v19;
      v18 = (std::locale::facet *)v20;
    }
    else
    {
      v15 = (std::locale::facet *)operator new(0x10u);
      v16 = v15;
      if ( v15 != nullptr )
      {
        *((_DWORD *)v15 + 2) = 0;
        *(_QWORD *)v15 = &std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::`vftable';
      }
      else
      {
        v16 = nullptr;
      }
      v17 = qword_18054F388;
      if ( qword_18054F388 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F388 == 0 )
          qword_18054F388 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v17 = qword_18054F388;
      }
      v18 = v16;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v18, v17);
  }
  if ( (a2 & 8) != 0 )
  {
    if ( a4 != nullptr )
    {
      v25 = qword_18054F390;
      if ( qword_18054F390 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F390 == 0 )
          qword_18054F390 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v25 = qword_18054F390;
      }
      v26 = sub_18034C5CC((__int64 *)a4);
      v23 = v25;
      v24 = (std::locale::facet *)v26;
    }
    else
    {
      v21 = (std::locale::facet *)operator new(0x10u);
      v22 = v21;
      if ( v21 != nullptr )
      {
        *((_DWORD *)v21 + 2) = 0;
        *(_QWORD *)v21 = &std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::`vftable';
      }
      else
      {
        v22 = nullptr;
      }
      v23 = qword_18054F390;
      if ( qword_18054F390 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F390 == 0 )
          qword_18054F390 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v23 = qword_18054F390;
      }
      v24 = v22;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v24, v23);
    if ( a4 != nullptr )
    {
      v31 = qword_18054F398;
      if ( qword_18054F398 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F398 == 0 )
          qword_18054F398 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v31 = qword_18054F398;
      }
      v32 = sub_18034C82C((__int64 *)a4);
      v29 = v31;
      v30 = (std::locale::facet *)v32;
    }
    else
    {
      v27 = (std::numpunct<unsigned short> *)operator new(0x30u);
      v28 = v27;
      *(_QWORD *)&v89._Page = v27;
      if ( v27 != nullptr )
      {
        *((_DWORD *)v27 + 2) = 0;
        *(_QWORD *)v27 = &std::numpunct<unsigned short>::`vftable';
        std::numpunct<unsigned short>::_Init(v27, a1, 0);
      }
      else
      {
        v28 = nullptr;
      }
      v29 = qword_18054F398;
      if ( qword_18054F398 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F398 == 0 )
          qword_18054F398 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v29 = qword_18054F398;
      }
      v30 = v28;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v30, v29);
  }
  if ( ((1 << sub_18034FB0C(nullptr, 0) >> 1) & a2) != 0 )
  {
    if ( a4 != nullptr )
    {
      v37 = qword_18054F3A0;
      if ( qword_18054F3A0 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F3A0 == 0 )
          qword_18054F3A0 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v37 = qword_18054F3A0;
      }
      v38 = sub_18034B2CC((__int64 *)a4);
      v35 = v37;
      v36 = (std::locale::facet *)v38;
    }
    else
    {
      v33 = (__m128i *)operator new(0x20u);
      v34 = (std::locale::facet *)v33;
      if ( v33 != nullptr )
      {
        v33->m128i_i32[2] = 0;
        v33->m128i_i64[0] = (__int64)&std::collate<unsigned short>::`vftable';
        v33[1] = *(__m128i *)Getcoll((_Collvec *)&v89);
      }
      else
      {
        v34 = nullptr;
      }
      v35 = qword_18054F3A0;
      if ( qword_18054F3A0 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F3A0 == 0 )
          qword_18054F3A0 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v35 = qword_18054F3A0;
      }
      v36 = v34;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v36, v35);
  }
  if ( (a2 & 0x20) != 0 )
  {
    if ( a4 != nullptr )
    {
      v43 = qword_18054F3A8;
      if ( qword_18054F3A8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F3A8 == 0 )
          qword_18054F3A8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v43 = qword_18054F3A8;
      }
      v44 = sub_18034B78C((__int64 *)a4);
      v41 = v43;
      v42 = (std::locale::facet *)v44;
    }
    else
    {
      v39 = (std::locale::facet *)operator new(0x10u);
      v40 = v39;
      if ( v39 != nullptr )
      {
        *((_DWORD *)v39 + 2) = 0;
        *(_QWORD *)v39 = &std::messages<unsigned short>::`vftable';
      }
      else
      {
        v40 = nullptr;
      }
      v41 = qword_18054F3A8;
      if ( qword_18054F3A8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F3A8 == 0 )
          qword_18054F3A8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v41 = qword_18054F3A8;
      }
      v42 = v40;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v42, v41);
  }
  if ( (a2 & 4) != 0 )
  {
    if ( a4 != nullptr )
    {
      v49 = qword_18054F3B0;
      if ( qword_18054F3B0 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F3B0 == 0 )
          qword_18054F3B0 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v49 = qword_18054F3B0;
      }
      v50 = sub_18034B9EC((__int64 *)a4);
      v47 = v49;
      v48 = (std::locale::facet *)v50;
    }
    else
    {
      v45 = (std::locale::facet *)operator new(0x10u);
      v46 = v45;
      if ( v45 != nullptr )
      {
        *((_DWORD *)v45 + 2) = 0;
        *(_QWORD *)v45 = &std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::`vftable';
      }
      else
      {
        v46 = nullptr;
      }
      v47 = qword_18054F3B0;
      if ( qword_18054F3B0 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F3B0 == 0 )
          qword_18054F3B0 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v47 = qword_18054F3B0;
      }
      v48 = v46;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v48, v47);
  }
  if ( (a2 & 4) != 0 )
  {
    if ( a4 != nullptr )
    {
      v55 = qword_18054F3B8;
      if ( qword_18054F3B8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F3B8 == 0 )
          qword_18054F3B8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v55 = qword_18054F3B8;
      }
      v56 = sub_18034BC4C((__int64 *)a4);
      v53 = v55;
      v54 = (std::locale::facet *)v56;
    }
    else
    {
      v51 = (std::locale::facet *)operator new(0x10u);
      v52 = v51;
      if ( v51 != nullptr )
      {
        *((_DWORD *)v51 + 2) = 0;
        *(_QWORD *)v51 = &std::money_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::`vftable';
      }
      else
      {
        v52 = nullptr;
      }
      v53 = qword_18054F3B8;
      if ( qword_18054F3B8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F3B8 == 0 )
          qword_18054F3B8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v53 = qword_18054F3B8;
      }
      v54 = v52;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v54, v53);
    if ( a4 != nullptr )
    {
      v61 = qword_18054F3C0;
      if ( qword_18054F3C0 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F3C0 == 0 )
          qword_18054F3C0 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v61 = qword_18054F3C0;
      }
      v62 = sub_18034BFDC((__int64 *)a4);
      v59 = v61;
      v60 = (std::locale::facet *)v62;
    }
    else
    {
      v57 = (std::locale::facet *)operator new(0x78u);
      v58 = v57;
      *(_QWORD *)&v89._Page = v57;
      if ( v57 != nullptr )
      {
        *((_DWORD *)v57 + 2) = 0;
        *(_QWORD *)v57 = &std::_Mpunct<unsigned short>::`vftable';
        *((_BYTE *)v57 + 68) = 0;
        std::_Mpunct<wchar_t>::_Init(v57, a1, 0);
        *(_QWORD *)v58 = &std::moneypunct<unsigned short,0>::`vftable';
      }
      else
      {
        v58 = nullptr;
      }
      v59 = qword_18054F3C0;
      if ( qword_18054F3C0 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F3C0 == 0 )
          qword_18054F3C0 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v59 = qword_18054F3C0;
      }
      v60 = v58;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v60, v59);
    if ( a4 != nullptr )
    {
      v67 = qword_18054F3C8;
      if ( qword_18054F3C8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F3C8 == 0 )
          qword_18054F3C8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v67 = qword_18054F3C8;
      }
      v68 = sub_18034BEAC((__int64 *)a4);
      v65 = v67;
      v66 = (std::locale::facet *)v68;
    }
    else
    {
      v63 = (std::locale::facet *)operator new(0x78u);
      v64 = v63;
      *(_QWORD *)&v89._Page = v63;
      if ( v63 != nullptr )
      {
        *((_DWORD *)v63 + 2) = 0;
        *(_QWORD *)v63 = &std::_Mpunct<unsigned short>::`vftable';
        *((_BYTE *)v63 + 68) = 1;
        std::_Mpunct<wchar_t>::_Init(v63, a1, 0);
        *(_QWORD *)v64 = &std::moneypunct<unsigned short,1>::`vftable';
      }
      else
      {
        v64 = nullptr;
      }
      v65 = qword_18054F3C8;
      if ( qword_18054F3C8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F3C8 == 0 )
          qword_18054F3C8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v65 = qword_18054F3C8;
      }
      v66 = v64;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v66, v65);
  }
  v69 = a2 & 0x10;
  if ( v69 != 0 )
  {
    if ( a4 != nullptr )
    {
      v74 = qword_18054F3D0;
      if ( qword_18054F3D0 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F3D0 == 0 )
          qword_18054F3D0 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v74 = qword_18054F3D0;
      }
      v75 = sub_18034CA8C((__int64 *)a4);
      v72 = v74;
      v73 = (std::locale::facet *)v75;
    }
    else
    {
      v70 = (std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *)operator new(0x58u);
      v71 = v70;
      *(_QWORD *)&v89._Page = v70;
      if ( v70 != nullptr )
      {
        *((_DWORD *)v70 + 2) = 0;
        *(_QWORD *)v70 = &std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::`vftable';
        std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Init(v70, (void **)a1);
      }
      else
      {
        v71 = nullptr;
      }
      v72 = qword_18054F3D0;
      if ( qword_18054F3D0 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F3D0 == 0 )
          qword_18054F3D0 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v72 = qword_18054F3D0;
      }
      v73 = v71;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v73, v72);
  }
  if ( v69 != 0 )
  {
    if ( a4 != nullptr )
    {
      v81 = qword_18054F3D8;
      if ( qword_18054F3D8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F3D8 == 0 )
          qword_18054F3D8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v81 = qword_18054F3D8;
      }
      v82 = sub_18034CCEC((__int64 *)a4);
      v79 = v81;
      v80 = (std::locale::facet *)v82;
    }
    else
    {
      v76 = (std::locale::facet *)operator new(0x18u);
      v77 = v76;
      if ( v76 != nullptr )
      {
        *((_DWORD *)v76 + 2) = 0;
        *(_QWORD *)v76 = &std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::`vftable';
        *((_QWORD *)v76 + 2) = 0;
        v78 = (_QWORD *)sub_18035BB9C(a1, &v89);
        *((_QWORD *)v77 + 2) = *v78;
        *v78 = 0;
        free(*(void **)&v89._Page);
      }
      else
      {
        v77 = nullptr;
      }
      v79 = qword_18054F3D8;
      if ( qword_18054F3D8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F3D8 == 0 )
          qword_18054F3D8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v79 = qword_18054F3D8;
      }
      v80 = v77;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v80, v79);
  }
  if ( v8 != 0 )
  {
    if ( a4 != nullptr )
    {
      v87 = qword_18054F1D0;
      if ( qword_18054F1D0 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F1D0 == 0 )
          qword_18054F1D0 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v87 = qword_18054F1D0;
      }
      v88 = sub_18034B06C(a4);
      v85 = v87;
      v86 = v88;
    }
    else
    {
      v83 = (char *)operator new(0x40u);
      v84 = (std::locale::facet *)v83;
      if ( v83 != nullptr )
      {
        *((_DWORD *)v83 + 2) = 0;
        *(_QWORD *)v83 = &std::codecvt<unsigned short,char,int>::`vftable';
        *(_Cvtvec *)(v83 + 16) = *Getcvt(&v91);
      }
      else
      {
        v84 = nullptr;
      }
      v85 = qword_18054F1D0;
      if ( qword_18054F1D0 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v92, 0);
        if ( qword_18054F1D0 == 0 )
          qword_18054F1D0 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v92);
        v85 = qword_18054F1D0;
      }
      v86 = v84;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v86, v85);
  }
}
