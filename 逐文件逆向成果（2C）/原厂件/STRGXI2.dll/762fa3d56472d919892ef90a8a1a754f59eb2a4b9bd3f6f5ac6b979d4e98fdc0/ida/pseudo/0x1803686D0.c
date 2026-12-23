// Hidden C++ exception states: #wind=22
static void __fastcall std::locale::_Locimp::_Makexloc(
        const std::_Locinfo *a1,
        int a2,
        void **a3,
        const std::locale *a4)
{
  char v6; // r15
  __m128i *v8; // rax
  std::locale::facet *v9; // rbx
  unsigned __int64 v10; // r8
  std::locale::facet *v11; // rdx
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  std::locale::facet *v14; // rax
  std::locale::facet *v15; // rbx
  unsigned __int64 v16; // r8
  std::locale::facet *v17; // rdx
  unsigned __int64 v18; // rbx
  __int64 v19; // rax
  std::locale::facet *v20; // rax
  std::locale::facet *v21; // rbx
  unsigned __int64 v22; // r8
  std::locale::facet *v23; // rdx
  unsigned __int64 v24; // rbx
  __int64 v25; // rax
  std::locale::facet *v26; // rax
  std::locale::facet *v27; // rbx
  unsigned __int64 v28; // r8
  std::locale::facet *v29; // rdx
  unsigned __int64 v30; // rbx
  __int64 v31; // rax
  std::locale::facet *v32; // rax
  std::locale::facet *v33; // rbx
  unsigned __int64 v34; // r8
  std::locale::facet *v35; // rdx
  unsigned __int64 v36; // rbx
  __int64 v37; // rax
  std::locale::facet *v38; // rax
  std::locale::facet *v39; // rbx
  unsigned __int64 v40; // r8
  std::locale::facet *v41; // rdx
  unsigned __int64 v42; // rbx
  __int64 v43; // rax
  int v44; // r15d
  std::time_get<char, class std::istreambuf_iterator<char>> *v45; // rax
  std::locale::facet *v46; // rbx
  unsigned __int64 v47; // r8
  std::locale::facet *v48; // rdx
  unsigned __int64 v49; // rbx
  __int64 v50; // rax
  std::locale::facet *v51; // rax
  std::locale::facet *v52; // rbx
  void **v53; // rax
  unsigned __int64 v54; // r8
  std::locale::facet *v55; // rdx
  unsigned __int64 v56; // rbx
  __int64 v57; // rax
  _Collvec v58; // [rsp+20h] [rbp-20h] BYREF
  __int64 v59; // [rsp+30h] [rbp-10h]
  int v60; // [rsp+78h] [rbp+38h] BYREF

  v59 = -2;
  v6 = a2;
  v60 = 0;
  if ( ((1 << sub_180366A54(nullptr, nullptr) >> 1) & a2) != 0 )
  {
    if ( a4 != nullptr )
    {
      v12 = qword_18054F4B8;
      if ( qword_18054F4B8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( qword_18054F4B8 == 0 )
          qword_18054F4B8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v12 = qword_18054F4B8;
      }
      v13 = sub_180365AA4((__int64 *)a4);
      v10 = v12;
      v11 = (std::locale::facet *)v13;
    }
    else
    {
      v8 = (__m128i *)operator new(0x20u);
      v9 = (std::locale::facet *)v8;
      if ( v8 != nullptr )
      {
        v8->m128i_i32[2] = 0;
        v8->m128i_i64[0] = (__int64)&std::collate<char>::`vftable';
        v8[1] = *(__m128i *)Getcoll(&v58);
      }
      else
      {
        v9 = nullptr;
      }
      v10 = qword_18054F4B8;
      if ( qword_18054F4B8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( qword_18054F4B8 == 0 )
          qword_18054F4B8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v10 = qword_18054F4B8;
      }
      v11 = v9;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v11, v10);
  }
  if ( (v6 & 0x20) != 0 )
  {
    if ( a4 != nullptr )
    {
      v18 = qword_18054F4C0;
      if ( qword_18054F4C0 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( qword_18054F4C0 == 0 )
          qword_18054F4C0 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v18 = qword_18054F4C0;
      }
      v19 = sub_180365BD4((__int64 *)a4);
      v16 = v18;
      v17 = (std::locale::facet *)v19;
    }
    else
    {
      v14 = (std::locale::facet *)operator new(0x10u);
      v15 = v14;
      if ( v14 != nullptr )
      {
        *((_DWORD *)v14 + 2) = 0;
        *(_QWORD *)v14 = &std::messages<char>::`vftable';
      }
      else
      {
        v15 = nullptr;
      }
      v16 = qword_18054F4C0;
      if ( qword_18054F4C0 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( qword_18054F4C0 == 0 )
          qword_18054F4C0 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v16 = qword_18054F4C0;
      }
      v17 = v15;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v17, v16);
  }
  if ( (v6 & 4) != 0 )
  {
    if ( a4 != nullptr )
    {
      v24 = qword_18054F4C8;
      if ( qword_18054F4C8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( qword_18054F4C8 == 0 )
          qword_18054F4C8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v24 = qword_18054F4C8;
      }
      v25 = sub_180365D04((__int64 *)a4);
      v22 = v24;
      v23 = (std::locale::facet *)v25;
    }
    else
    {
      v20 = (std::locale::facet *)operator new(0x10u);
      v21 = v20;
      if ( v20 != nullptr )
      {
        *((_DWORD *)v20 + 2) = 0;
        *(_QWORD *)v20 = &std::money_get<char,std::istreambuf_iterator<char>>::`vftable';
      }
      else
      {
        v21 = nullptr;
      }
      v22 = qword_18054F4C8;
      if ( qword_18054F4C8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( qword_18054F4C8 == 0 )
          qword_18054F4C8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v22 = qword_18054F4C8;
      }
      v23 = v21;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v23, v22);
  }
  if ( (v6 & 4) != 0 )
  {
    if ( a4 != nullptr )
    {
      v30 = qword_18054F4D0;
      if ( qword_18054F4D0 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( qword_18054F4D0 == 0 )
          qword_18054F4D0 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v30 = qword_18054F4D0;
      }
      v31 = sub_180365E34((__int64 *)a4);
      v28 = v30;
      v29 = (std::locale::facet *)v31;
    }
    else
    {
      v26 = (std::locale::facet *)operator new(0x10u);
      v27 = v26;
      if ( v26 != nullptr )
      {
        *((_DWORD *)v26 + 2) = 0;
        *(_QWORD *)v26 = &std::money_put<char,std::ostreambuf_iterator<char>>::`vftable';
      }
      else
      {
        v27 = nullptr;
      }
      v28 = qword_18054F4D0;
      if ( qword_18054F4D0 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( qword_18054F4D0 == 0 )
          qword_18054F4D0 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v28 = qword_18054F4D0;
      }
      v29 = v27;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v29, v28);
    if ( a4 != nullptr )
    {
      v36 = qword_18054F4D8;
      if ( qword_18054F4D8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( qword_18054F4D8 == 0 )
          qword_18054F4D8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v36 = qword_18054F4D8;
      }
      v37 = sub_180366094((__int64 *)a4);
      v34 = v36;
      v35 = (std::locale::facet *)v37;
    }
    else
    {
      v32 = (std::locale::facet *)operator new(0x78u);
      v33 = v32;
      *(_QWORD *)&v58._Page = v32;
      if ( v32 != nullptr )
      {
        *((_DWORD *)v32 + 2) = 0;
        *(_QWORD *)v32 = &std::_Mpunct<char>::`vftable';
        *((_BYTE *)v32 + 68) = 0;
        std::_Mpunct<char>::_Init(v32, a1, 0);
        *(_QWORD *)v33 = &std::moneypunct<char,0>::`vftable';
      }
      else
      {
        v33 = nullptr;
      }
      v34 = qword_18054F4D8;
      if ( qword_18054F4D8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( qword_18054F4D8 == 0 )
          qword_18054F4D8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v34 = qword_18054F4D8;
      }
      v35 = v33;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v35, v34);
    if ( a4 != nullptr )
    {
      v42 = qword_18054F4E0;
      if ( qword_18054F4E0 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( qword_18054F4E0 == 0 )
          qword_18054F4E0 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v42 = qword_18054F4E0;
      }
      v43 = sub_180365F64((__int64 *)a4);
      v40 = v42;
      v41 = (std::locale::facet *)v43;
    }
    else
    {
      v38 = (std::locale::facet *)operator new(0x78u);
      v39 = v38;
      *(_QWORD *)&v58._Page = v38;
      if ( v38 != nullptr )
      {
        *((_DWORD *)v38 + 2) = 0;
        *(_QWORD *)v38 = &std::_Mpunct<char>::`vftable';
        *((_BYTE *)v38 + 68) = 1;
        std::_Mpunct<char>::_Init(v38, a1, 0);
        *(_QWORD *)v39 = &std::moneypunct<char,1>::`vftable';
      }
      else
      {
        v39 = nullptr;
      }
      v40 = qword_18054F4E0;
      if ( qword_18054F4E0 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( qword_18054F4E0 == 0 )
          qword_18054F4E0 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v40 = qword_18054F4E0;
      }
      v41 = v39;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v41, v40);
  }
  v44 = v6 & 0x10;
  if ( v44 != 0 )
  {
    if ( a4 != nullptr )
    {
      v49 = qword_18054F4E8;
      if ( qword_18054F4E8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( qword_18054F4E8 == 0 )
          qword_18054F4E8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v49 = qword_18054F4E8;
      }
      v50 = sub_1803661C4((__int64 *)a4);
      v47 = v49;
      v48 = (std::locale::facet *)v50;
    }
    else
    {
      v45 = (std::time_get<char, class std::istreambuf_iterator<char>> *)operator new(0x58u);
      v46 = v45;
      *(_QWORD *)&v58._Page = v45;
      if ( v45 != nullptr )
      {
        *((_DWORD *)v45 + 2) = 0;
        *(_QWORD *)v45 = &std::time_get<char,std::istreambuf_iterator<char>>::`vftable';
        std::time_get<char,std::istreambuf_iterator<char>>::_Init(v45, (void **)a1);
      }
      else
      {
        v46 = nullptr;
      }
      v47 = qword_18054F4E8;
      if ( qword_18054F4E8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( qword_18054F4E8 == 0 )
          qword_18054F4E8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v47 = qword_18054F4E8;
      }
      v48 = v46;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v48, v47);
  }
  if ( v44 != 0 )
  {
    if ( a4 != nullptr )
    {
      v56 = qword_18054F4F0;
      if ( qword_18054F4F0 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( qword_18054F4F0 == 0 )
          qword_18054F4F0 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v56 = qword_18054F4F0;
      }
      v57 = sub_1803662F4((__int64 *)a4);
      v54 = v56;
      v55 = (std::locale::facet *)v57;
    }
    else
    {
      v51 = (std::locale::facet *)operator new(0x18u);
      v52 = v51;
      if ( v51 != nullptr )
      {
        *((_DWORD *)v51 + 2) = 0;
        *(_QWORD *)v51 = &std::time_put<char,std::ostreambuf_iterator<char>>::`vftable';
        *((_QWORD *)v51 + 2) = 0;
        v53 = std::_Locinfo::_W_Gettnames((__int64)a1, (void **)&v58);
        *((_QWORD *)v52 + 2) = *v53;
        *v53 = nullptr;
        free(*(void **)&v58._Page);
      }
      else
      {
        v52 = nullptr;
      }
      v54 = qword_18054F4F0;
      if ( qword_18054F4F0 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v60, 0);
        if ( qword_18054F4F0 == 0 )
          qword_18054F4F0 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v60);
        v54 = qword_18054F4F0;
      }
      v55 = v52;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v55, v54);
  }
}
