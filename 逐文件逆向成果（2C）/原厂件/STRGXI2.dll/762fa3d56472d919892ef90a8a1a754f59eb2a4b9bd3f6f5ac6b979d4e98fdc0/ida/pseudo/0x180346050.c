// Hidden C++ exception states: #wind=10
static void **__fastcall std::locale::_Locimp::_Makeloc(
        const std::_Locinfo *a1,
        int a2,
        void **a3,
        const std::locale *a4)
{
  int v8; // r15d
  char *v9; // rax
  std::locale::facet *v10; // rbx
  unsigned __int64 v11; // r8
  std::locale::facet *v12; // rdx
  __int64 v13; // rbx
  const std::locale::facet *v14; // rax
  std::locale::facet *v15; // rax
  std::locale::facet *v16; // rbx
  unsigned __int64 v17; // r8
  std::locale::facet *v18; // rdx
  unsigned __int64 v19; // rbx
  const std::locale::facet *v20; // rax
  std::locale::facet *v21; // rax
  std::locale::facet *v22; // rbx
  unsigned __int64 v23; // r8
  std::locale::facet *v24; // rdx
  __int64 v25; // rbx
  const std::locale::facet *v26; // rax
  std::locale::facet *v27; // rax
  std::locale::facet *v28; // rbx
  unsigned __int64 v29; // r8
  std::locale::facet *v30; // rdx
  __int64 v31; // rbx
  const std::locale::facet *v32; // rax
  std::locale::facet *v33; // rax
  std::locale::facet *v34; // rbx
  unsigned __int64 v35; // r8
  std::locale::facet *v36; // rdx
  __int64 v37; // rbx
  const std::locale::facet *v38; // rax
  char *v39; // rdx
  _Ctypevec v41; // [rsp+28h] [rbp-28h] BYREF
  int v42; // [rsp+98h] [rbp+48h] BYREF

  v42 = 0;
  v8 = a2 & 2;
  if ( (a2 & 2) != 0 )
  {
    if ( a4 != nullptr )
    {
      v13 = qword_18054F1D8;
      if ( qword_18054F1D8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v42, 0);
        if ( qword_18054F1D8 == 0 )
          qword_18054F1D8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v42);
        v13 = qword_18054F1D8;
      }
      v14 = sub_1802464E0(a4);
      v11 = v13;
      v12 = v14;
    }
    else
    {
      v9 = (char *)operator new(0x30u);
      v10 = (std::locale::facet *)v9;
      if ( v9 != nullptr )
      {
        *((_DWORD *)v9 + 2) = 0;
        *(_QWORD *)v9 = &std::ctype<char>::`vftable';
        *(_Ctypevec *)(v9 + 16) = *Getctype(&v41);
      }
      else
      {
        v10 = nullptr;
      }
      v11 = qword_18054F1D8;
      if ( qword_18054F1D8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v42, 0);
        if ( qword_18054F1D8 == 0 )
          qword_18054F1D8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v42);
        v11 = qword_18054F1D8;
      }
      v12 = v10;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v12, v11);
  }
  if ( (a2 & 8) != 0 )
  {
    if ( a4 != nullptr )
    {
      v19 = qword_18054AFB8;
      if ( qword_18054AFB8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v42, 0);
        if ( qword_18054AFB8 == 0 )
          qword_18054AFB8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v42);
        v19 = qword_18054AFB8;
      }
      v20 = sub_1802DB2E0(a4);
      v17 = v19;
      v18 = v20;
    }
    else
    {
      v15 = (std::locale::facet *)operator new(0x10u);
      v16 = v15;
      if ( v15 != nullptr )
      {
        *((_DWORD *)v15 + 2) = 0;
        *(_QWORD *)v15 = &std::num_get<char,std::istreambuf_iterator<char>>::`vftable';
      }
      else
      {
        v16 = nullptr;
      }
      v17 = qword_18054AFB8;
      if ( qword_18054AFB8 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v42, 0);
        if ( qword_18054AFB8 == 0 )
          qword_18054AFB8 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v42);
        v17 = qword_18054AFB8;
      }
      v18 = v16;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v18, v17);
  }
  if ( (a2 & 8) != 0 )
  {
    if ( a4 != nullptr )
    {
      v25 = qword_1804ED428;
      if ( qword_1804ED428 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v42, 0);
        if ( qword_1804ED428 == 0 )
          qword_1804ED428 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v42);
        v25 = qword_1804ED428;
      }
      v26 = sub_1802465F0(a4);
      v23 = v25;
      v24 = v26;
    }
    else
    {
      v21 = (std::locale::facet *)operator new(0x10u);
      v22 = v21;
      if ( v21 != nullptr )
      {
        *((_DWORD *)v21 + 2) = 0;
        *(_QWORD *)v21 = &std::num_put<char,std::ostreambuf_iterator<char>>::`vftable';
      }
      else
      {
        v22 = nullptr;
      }
      v23 = qword_1804ED428;
      if ( qword_1804ED428 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v42, 0);
        if ( qword_1804ED428 == 0 )
          qword_1804ED428 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v42);
        v23 = qword_1804ED428;
      }
      v24 = v22;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v24, v23);
    if ( a4 != nullptr )
    {
      v31 = qword_1804ED408;
      if ( qword_1804ED408 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v42, 0);
        if ( qword_1804ED408 == 0 )
          qword_1804ED408 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v42);
        v31 = qword_1804ED408;
      }
      v32 = sub_180246700(a4);
      v29 = v31;
      v30 = v32;
    }
    else
    {
      v27 = (std::locale::facet *)operator new(0x30u);
      v28 = v27;
      if ( v27 != nullptr )
      {
        *((_DWORD *)v27 + 2) = 0;
        *(_QWORD *)v27 = &std::numpunct<char>::`vftable';
        sub_18024E7A0((__int64)v27, (__int64)a1, 0);
      }
      else
      {
        v28 = nullptr;
      }
      v29 = qword_1804ED408;
      if ( qword_1804ED408 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v42, 0);
        if ( qword_1804ED408 == 0 )
          qword_1804ED408 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v42);
        v29 = qword_1804ED408;
      }
      v30 = v28;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v30, v29);
  }
  if ( v8 != 0 )
  {
    if ( a4 != nullptr )
    {
      v37 = qword_1804EDF60;
      if ( qword_1804EDF60 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v42, 0);
        if ( qword_1804EDF60 == 0 )
          qword_1804EDF60 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v42);
        v37 = qword_1804EDF60;
      }
      v38 = sub_18028AC90(a4);
      v35 = v37;
      v36 = v38;
    }
    else
    {
      v33 = (std::locale::facet *)operator new(0x10u);
      v34 = v33;
      if ( v33 != nullptr )
      {
        *((_DWORD *)v33 + 2) = 0;
        *(_QWORD *)v33 = &std::codecvt<char,char,int>::`vftable';
      }
      else
      {
        v34 = nullptr;
      }
      v35 = qword_1804EDF60;
      if ( qword_1804EDF60 == 0 )
      {
        std::_Lockit::_Lockit((std::_Lockit *)&v42, 0);
        if ( qword_1804EDF60 == 0 )
          qword_1804EDF60 = ++dword_18054F1B0;
        std::_Lockit::~_Lockit((std::_Lockit *)&v42);
        v35 = qword_1804EDF60;
      }
      v36 = v34;
    }
    std::locale::_Locimp::_Locimp_Addfac(a3, v36, v35);
  }
  std::locale::_Locimp::_Makexloc(a1, a2, (std::locale::_Locimp *)a3, a4);
  sub_180359724(a1);
  sub_180358A68(a1);
  *((_DWORD *)a3 + 8) |= a2;
  v39 = *((char **)a1 + 11);
  if ( v39 == nullptr )
    v39 = (char *)a1 + 96;
  std::_Yarn<char>::operator=(a3 + 5, v39);
  return a3;
}
