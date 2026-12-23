HRESULT __thiscall sub_10205180(char *this, LCID lcid)
{
  _DWORD *v3; // esi
  bool v5; // zf
  HRESULT v6; // edi
  int v7; // ecx
  DWORD ModuleFileNameA; // eax
  _DWORD *v9; // esi
  unsigned int v10; // edi
  void *v11; // esp
  OLECHAR *v12; // eax
  int v13; // edi
  HRESULT v14; // eax
  int (__stdcall ***v15)(_DWORD, void *, _DWORD *); // eax
  int (__stdcall **v16)(_DWORD, void *, _DWORD *); // ecx
  void (__stdcall ***v17)(_DWORD, void *, LPCOLESTR *); // edx
  void (__stdcall ***v18)(_DWORD, void *, void (__stdcall ***)(int)); // esi
  LPCOLESTR v19; // eax
  void (__stdcall ***v20)(_DWORD, void *, LPCOLESTR *); // esi
  void (__stdcall ***v21)(_DWORD, void *, LPCOLESTR *); // ecx
  int v22; // edi
  void (__stdcall **v23)(int); // eax
  void (__stdcall **v24)(int); // ecx
  const GUID *v25; // [esp-8h] [ebp-154h]
  void *v26; // [esp-4h] [ebp-150h]
  void *v27; // [esp-4h] [ebp-150h]
  int v28; // [esp+0h] [ebp-14Ch] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [esp+10h] [ebp-13Ch]
  char v30; // [esp+14h] [ebp-138h]
  void (__stdcall **v31)(int); // [esp+18h] [ebp-134h] BYREF
  ITypeLib *pptlib; // [esp+1Ch] [ebp-130h] BYREF
  HRESULT v33; // [esp+20h] [ebp-12Ch]
  void (__stdcall ***v34)(_DWORD, void *, void (__stdcall ***)(int)); // [esp+24h] [ebp-128h] BYREF
  _DWORD *v35; // [esp+28h] [ebp-124h] BYREF
  bool v36; // [esp+2Fh] [ebp-11Dh]
  LPCOLESTR szFile; // [esp+30h] [ebp-11Ch] BYREF
  void (__stdcall ***v38)(_DWORD, void *, LPCOLESTR *); // [esp+34h] [ebp-118h] BYREF
  CHAR Filename[260]; // [esp+38h] [ebp-114h] BYREF
  int v40; // [esp+148h] [ebp-4h]

  v3 = this + 20;
  if ( *((_DWORD *)this + 3) != 0 && *v3 != 0 )
    return 0;
  lpCriticalSection = (LPCRITICAL_SECTION)(dword_1040F83C + 16);
  v40 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(dword_1040F83C + 16));
  v5 = *((_DWORD *)this + 3) == 0;
  v6 = -2147467259;
  v30 = 1;
  if ( v5 )
  {
    v7 = *((_DWORD *)this + 1);
    pptlib = nullptr;
    if ( (_DWORD)xmmword_1040F840 == *(_DWORD *)v7
      && *(_QWORD *)((char *)&xmmword_1040F840 + 4) == *(_QWORD *)(v7 + 4)
      && HIDWORD(xmmword_1040F840) == *(_DWORD *)(v7 + 12)
      && *((_WORD *)this + 4) == 0xFFFF
      && *((_WORD *)this + 5) == 0xFFFF )
    {
      ModuleFileNameA = GetModuleFileNameA(dword_1053E568, Filename, 0x104u);
      if ( ModuleFileNameA == 0 || ModuleFileNameA == 260 )
        goto LABEL_59;
      v9 = nullptr;
      v35 = nullptr;
      LOBYTE(v40) = 1;
      szFile = (LPCOLESTR)(strlen(Filename) + 1);
      if ( sub_10204080((unsigned int *)&szFile, (int)szFile, 2) < 0
        || ((v10 = (unsigned int)szFile, (int)szFile > 1024) || (unsigned __int8)sub_10207570(szFile) == 0
          ? (v12 = (OLECHAR *)sub_102049C0(&v35, v10), v9 = v35)
          : (v11 = alloca(v10), v12 = (OLECHAR *)&v28),
            (v13 = v10 >> 1, szFile = v12, v12 == nullptr)
         || (*v12 = 0, MultiByteToWideChar(3u, 0, Filename, -1, v12, v13) == 0)) )
      {
        while ( v9 != nullptr )
        {
          v27 = v9;
          v9 = (_DWORD *)*v9;
          free(v27);
        }
        v6 = -2147024882;
        goto LABEL_64;
      }
      v14 = LoadTypeLib(szFile, &pptlib);
      LOBYTE(v40) = 0;
      v6 = v14;
      v33 = v14;
      if ( v9 != nullptr )
      {
        do
        {
          v26 = v9;
          v9 = (_DWORD *)*v9;
          free(v26);
        }
        while ( v9 != nullptr );
        v6 = v33;
      }
    }
    else
    {
      v6 = LoadRegTypeLib((const GUID *const)v7, *((_WORD *)this + 4), *((_WORD *)this + 5), lcid, &pptlib);
    }
    if ( v6 >= 0 )
    {
      v35 = nullptr;
      v25 = *(const GUID **)this;
      LOBYTE(v40) = 2;
      v6 = pptlib->lpVtbl->GetTypeInfoOfGuid(pptlib, v25, (ITypeInfo **)&v35);
      v33 = v6;
      if ( v6 < 0 )
      {
LABEL_57:
        pptlib->lpVtbl->Release(pptlib);
        LOBYTE(v40) = 0;
        if ( v35 != nullptr )
          (*(void (__stdcall **)(_DWORD *))(*v35 + 8))(v35);
        goto LABEL_59;
      }
      v15 = (int (__stdcall ***)(_DWORD, void *, _DWORD *))v35;
      v38 = (void (__stdcall ***)(_DWORD, void *, LPCOLESTR *))v35;
      if ( v35 != nullptr )
      {
        (*(void (__stdcall **)(_DWORD *))(*v35 + 4))(v35);
        v15 = (int (__stdcall ***)(_DWORD, void *, _DWORD *))v35;
      }
      v34 = nullptr;
      v16 = *v15;
      LOBYTE(v40) = 4;
      if ( (*v16)(v15, &unk_102D5708, &v34) >= 0 )
      {
        v17 = v38;
        v18 = v34;
        if ( v38 == nullptr )
        {
          if ( v34 == nullptr )
            goto LABEL_48;
          goto LABEL_41;
        }
        if ( v34 == nullptr )
        {
LABEL_41:
          v20 = v17;
          if ( v34 != nullptr && ((int (__stdcall *)(_DWORD, void *, _DWORD))**v34)(v34, &unk_102D5718, &v38) >= 0 )
          {
            v17 = v38;
          }
          else
          {
            v17 = nullptr;
            v38 = nullptr;
          }
          if ( v20 == nullptr )
            goto LABEL_48;
          ((void (__stdcall *)(void (__stdcall ***)(_DWORD, void *, LPCOLESTR *)))(*v20)[2])(v20);
          goto LABEL_47;
        }
        szFile = nullptr;
        v31 = nullptr;
        (**v38)(v38, &unk_102D5380, &szFile);
        (**v18)(v18, &unk_102D5380, &v31);
        v19 = szFile;
        v36 = szFile == (LPCOLESTR)v31;
        if ( v31 != nullptr )
        {
          (*((void (__stdcall **)(_DWORD))*v31 + 2))(v31);
          v19 = szFile;
        }
        if ( v19 != nullptr )
          (*(void (__stdcall **)(LPCOLESTR))(*(_DWORD *)v19 + 8))(v19);
        if ( !v36 )
        {
          v17 = v38;
          goto LABEL_41;
        }
      }
LABEL_47:
      v17 = v38;
LABEL_48:
      *((_DWORD *)this + 3) = v17;
      v21 = nullptr;
      v38 = nullptr;
      v22 = dword_1040F83C != 0 ? dword_1040F83C + 4 : 0;
      if ( v22 != 0 )
      {
        v23 = (void (__stdcall **)(int))operator new(0xCu, (const std::nothrow_t *)&unk_103BF188);
        v31 = v23;
        if ( v23 != nullptr )
        {
          *v23 = sub_10204CA0;
          v23[1] = (void (__stdcall *)(int))this;
          EnterCriticalSection((LPCRITICAL_SECTION)(v22 + 12));
          v24 = v31;
          v31[2] = *(void (__stdcall **)(int))(v22 + 8);
          *(_DWORD *)(v22 + 8) = v24;
          LeaveCriticalSection((LPCRITICAL_SECTION)(v22 + 12));
        }
        v21 = v38;
      }
      LOBYTE(v40) = 3;
      if ( v34 != nullptr )
      {
        ((void (__stdcall *)(void (__stdcall ***)(_DWORD, void *, void (__stdcall ***)(int))))(*v34)[2])(v34);
        v21 = v38;
      }
      LOBYTE(v40) = 2;
      if ( v21 != nullptr )
        ((void (__stdcall *)(void (__stdcall ***)(_DWORD, void *, LPCOLESTR *)))(*v21)[2])(v21);
      v6 = v33;
      goto LABEL_57;
    }
LABEL_59:
    v3 = this + 20;
    goto LABEL_61;
  }
  v6 = 0;
LABEL_61:
  if ( *((_DWORD *)this + 3) != 0 && *v3 == 0 )
    v6 = sub_10205630(*((BSTR *)this + 3));
LABEL_64:
  LeaveCriticalSection(lpCriticalSection);
  return v6;
}
