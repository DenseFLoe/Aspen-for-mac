int __stdcall sub_10206FB0(int a1, unsigned __int16 a2, int a3, const WCHAR **a4)
{
  const WCHAR **v4; // esi
  const WCHAR *i; // eax
  signed int v6; // esi
  const WCHAR *v8; // esi
  DWORD ModuleFileNameA; // eax
  unsigned int v10; // ebx
  void *v11; // esp
  const WCHAR *v12; // edi
  const WCHAR *v13; // eax
  unsigned int v14; // eax
  unsigned __int16 *v15; // ecx
  int v16; // edx
  HMODULE v17; // edi
  const unsigned __int16 *v18; // eax
  unsigned int v19; // kr04_4
  size_t v20; // ecx
  unsigned int v21; // kr08_4
  unsigned int v22; // ecx
  signed int v23; // ebx
  const WCHAR *v24; // edi
  const WCHAR *v25; // edi
  const WCHAR *v26; // edi
  _DWORD *v27; // edi
  char v28; // al
  void *v29; // esp
  CHAR *v30; // ebx
  _DWORD *v31; // eax
  int v32; // ebx
  void *v33; // esp
  CHAR *v34; // ebx
  _DWORD *v35; // eax
  const WCHAR *v36; // edi
  const WCHAR *v37; // edi
  void *v38; // [esp-1Ch] [ebp-978h]
  void *v39; // [esp-1Ch] [ebp-978h]
  int v40; // [esp-18h] [ebp-974h] BYREF
  LPSTR v41; // [esp-14h] [ebp-970h]
  int v42; // [esp-10h] [ebp-96Ch]
  CHAR *v43; // [esp-Ch] [ebp-968h]
  WCHAR *v44; // [esp-8h] [ebp-964h]
  _BYTE v45[16]; // [esp-4h] [ebp-960h] BYREF
  HMODULE v46; // [esp+Ch] [ebp-950h]
  int v47; // [esp+10h] [ebp-94Ch] BYREF
  const WCHAR *v48; // [esp+14h] [ebp-948h] BYREF
  int v49; // [esp+18h] [ebp-944h] BYREF
  void *Block; // [esp+1Ch] [ebp-940h] BYREF
  void *v51; // [esp+20h] [ebp-93Ch]
  int v52; // [esp+24h] [ebp-938h]
  unsigned __int16 Src[520]; // [esp+2Ch] [ebp-930h] BYREF
  unsigned __int16 v54; // [esp+43Ch] [ebp-520h] BYREF
  CHAR v55[1046]; // [esp+43Eh] [ebp-51Eh] BYREF
  CHAR Filename[260]; // [esp+854h] [ebp-108h] BYREF

  v4 = a4;
  v49 = (int)&ATL::CRegObject::`vftable';
  Block = nullptr;
  v51 = nullptr;
  v52 = 0;
  if ( a4 != nullptr )
  {
    for ( i = *a4; i != nullptr; v4 += 2 )
    {
      sub_10202860((int)&v49, i, v4[1]);
      i = v4[2];
    }
  }
  v6 = (*(int (__thiscall **)(int, int *))(*(_DWORD *)a1 + 20))(a1, &v49);
  if ( v6 < 0 )
    goto LABEL_5;
  v8 = nullptr;
  v46 = dword_1053E568;
  v48 = nullptr;
  ModuleFileNameA = GetModuleFileNameA(dword_1053E568, Filename, 0x104u);
  if ( ModuleFileNameA == 0 )
  {
    v6 = sub_10204B70();
LABEL_5:
    v49 = (int)&ATL::CRegObject::`vftable';
    sub_10204D40((int)&Block);
    sub_10204D40((int)&Block);
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    if ( v51 != nullptr )
      free(v51);
    return v6;
  }
  if ( ModuleFileNameA == 260 )
  {
    v49 = (int)&ATL::CRegObject::`vftable';
    sub_10204D40((int)&Block);
    sub_10204D40((int)&Block);
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    if ( v51 != nullptr )
      free(v51);
    return -2147024774;
  }
  v47 = strlen(Filename) + 1;
  if ( sub_10204080((unsigned int *)&v47, v47, 2) < 0 )
    goto LABEL_78;
  v10 = v47;
  if ( v47 <= 1024 && (unsigned __int8)sub_10207570(v47) != 0 )
  {
    v11 = alloca(v10);
    v12 = (const WCHAR *)v45;
  }
  else
  {
    v13 = (const WCHAR *)sub_102049C0(&v48, v10);
    v8 = v48;
    v12 = v13;
  }
  if ( v12 != nullptr
    && (v44 = (WCHAR *)(v10 >> 1),
        v43 = (CHAR *)v12,
        v42 = -1,
        *v12 = 0,
        MultiByteToWideChar(3u, 0, Filename, v42, (LPWSTR)v43, (int)v44) != 0) )
  {
    v14 = 0;
    v48 = v12;
    v15 = Src;
    do
    {
      v16 = *v12;
      if ( (_WORD)v16 == 0 )
        break;
      *v15++ = v16;
      if ( v16 == 39 && ++v14 < 0x207 )
        *v15++ = 39;
      ++v14;
      ++v12;
    }
    while ( v14 < 0x207 );
    v17 = v46;
    *v15 = 0;
    if ( v17 != nullptr && v17 != GetModuleHandleA(nullptr) )
    {
      v18 = Src;
      goto LABEL_39;
    }
    v54 = 34;
    v19 = wcslen(Src);
    v20 = 2 * v19 + 2;
    if ( 2 * v19 == -2 )
    {
LABEL_37:
      v21 = wcslen(&v54);
      *(_WORD *)&v55[2 * v21 - 2] = 34;
      v22 = 2 * v21 + 2;
      if ( v22 >= 0x418 )
        __report_rangecheckfailure();
      *(_WORD *)&v55[v22 - 2] = 0;
      v18 = &v54;
LABEL_39:
      v23 = sub_10202860((int)&v49, L"Module", v18);
      if ( v23 < 0 )
      {
        if ( v8 != nullptr )
        {
          do
          {
            v24 = *(const WCHAR **)v8;
            v44 = (WCHAR *)v8;
            v8 = v24;
            free(v44);
          }
          while ( v24 != nullptr );
        }
LABEL_42:
        sub_10204220((void **)&v49);
        return v23;
      }
      v23 = sub_10202860((int)&v49, L"Module_Raw", Src);
      if ( v23 < 0 )
      {
        if ( v8 != nullptr )
        {
          do
          {
            v26 = *(const WCHAR **)v8;
            v44 = (WCHAR *)v8;
            v8 = v26;
            free(v44);
          }
          while ( v26 != nullptr );
        }
        goto LABEL_42;
      }
      v27 = nullptr;
      v28 = sub_10207570(18);
      if ( a3 == 0 )
      {
        if ( v28 != 0 )
        {
          v33 = alloca(20);
          v34 = (CHAR *)&v40;
        }
        else
        {
          v35 = malloc(0x1Au);
          v27 = v35;
          if ( v35 == nullptr )
            goto LABEL_74;
          *v35 = 0;
          v34 = (CHAR *)(v35 + 2);
        }
        if ( v34 != nullptr )
        {
          *v34 = 0;
          if ( WideCharToMultiByte(3u, 0, L"REGISTRY", -1, v34, 18, nullptr, nullptr) != 0 )
          {
            v32 = sub_10206210((const CHAR *)&v49, v48, (const CHAR *)a2, v34, 0);
            while ( v27 != nullptr )
            {
              v38 = v27;
              v27 = (_DWORD *)*v27;
              free(v38);
            }
            goto LABEL_75;
          }
        }
        while ( v27 != nullptr )
        {
          v39 = v27;
          v27 = (_DWORD *)*v27;
          free(v39);
        }
        goto LABEL_74;
      }
      if ( v28 != 0 )
      {
        v29 = alloca(20);
        v30 = v45;
      }
      else
      {
        v31 = malloc(0x1Au);
        v27 = v31;
        if ( v31 == nullptr )
          goto LABEL_74;
        *v31 = 0;
        v30 = (CHAR *)(v31 + 2);
      }
      if ( v30 != nullptr )
      {
        v44 = nullptr;
        v43 = nullptr;
        v42 = 18;
        v41 = v30;
        v40 = -1;
        *v30 = 0;
        if ( WideCharToMultiByte(3u, 0, L"REGISTRY", v40, v41, v42, v43, (LPBOOL)v44) != 0 )
        {
          v32 = sub_10206210((const CHAR *)&v49, v48, (const CHAR *)a2, v30, 1);
          while ( v27 != nullptr )
          {
            v44 = (WCHAR *)v27;
            v27 = (_DWORD *)*v27;
            free(v44);
          }
          goto LABEL_75;
        }
      }
      while ( v27 != nullptr )
      {
        v44 = (WCHAR *)v27;
        v27 = (_DWORD *)*v27;
        free(v44);
      }
LABEL_74:
      v32 = -2147024882;
LABEL_75:
      if ( v8 != nullptr )
      {
        do
        {
          v36 = *(const WCHAR **)v8;
          v44 = (WCHAR *)v8;
          v8 = v36;
          free(v44);
        }
        while ( v36 != nullptr );
      }
      sub_10204220((void **)&v49);
      return v32;
    }
    if ( v20 <= 0x416 )
    {
      memmove(v55, Src, v20);
      goto LABEL_37;
    }
    memset(v55, 0, sizeof(v55));
    *_errno() = 34;
    _invalid_parameter_noinfo();
    if ( v8 != nullptr )
    {
      do
      {
        v25 = *(const WCHAR **)v8;
        v44 = (WCHAR *)v8;
        v8 = v25;
        free(v44);
      }
      while ( v25 != nullptr );
    }
    sub_10204220((void **)&v49);
    return -2147467259;
  }
  else
  {
LABEL_78:
    if ( v8 != nullptr )
    {
      do
      {
        v37 = *(const WCHAR **)v8;
        v44 = (WCHAR *)v8;
        v8 = v37;
        free(v44);
      }
      while ( v37 != nullptr );
    }
    sub_10204220((void **)&v49);
    return -2147024882;
  }
}
