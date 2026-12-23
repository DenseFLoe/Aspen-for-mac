int __thiscall sub_101F2410(int this, int a2, int a3)
{
  int *v4; // esi
  IErrorInfo *v5; // eax
  void *v6; // edi
  void *v7; // ecx
  struct IErrorInfoVtbl *lpVtbl; // ecx
  int v9; // edi
  void *v10; // ecx
  OLECHAR *v11; // ecx
  volatile signed __int32 *v12; // esi
  UINT v13; // edi
  wint_t *v14; // esi
  int v15; // ecx
  HANDLE ProcessHeap; // eax
  void *v18; // eax
  size_t v19; // edi
  void *Src; // [esp+10h] [ebp-1Ch] BYREF
  IErrorInfo *pperrinfo; // [esp+14h] [ebp-18h] BYREF
  BSTR bstrString; // [esp+18h] [ebp-14h] BYREF
  int v23; // [esp+28h] [ebp-4h]

  v4 = (int *)(this + 12);
  *(_DWORD *)this = 0;
  *(_DWORD *)(this + 4) = -1430532899;
  *(_DWORD *)(this + 8) = a2;
  *(_DWORD *)(this + 12) = 0;
  pperrinfo = nullptr;
  GetErrorInfo(0, &pperrinfo);
  v23 = 0;
  v5 = pperrinfo;
  if ( pperrinfo != nullptr )
  {
    lpVtbl = pperrinfo->lpVtbl;
    Src = nullptr;
    lpVtbl->QueryInterface(pperrinfo, &stru_103CACAC, &Src);
    v6 = Src;
    v7 = Src;
    v5 = pperrinfo;
    bstrString = (BSTR)Src;
  }
  else
  {
    v6 = nullptr;
    bstrString = nullptr;
    v7 = nullptr;
  }
  v23 = -1;
  if ( v4 == (int *)&bstrString )
  {
    v6 = (void *)*v4;
    if ( v7 != nullptr )
    {
      sub_101F2080((int *)&bstrString);
      v5 = pperrinfo;
    }
  }
  else
  {
    if ( *v4 != 0 )
    {
      sub_101F2080(v4);
      v5 = pperrinfo;
    }
    *v4 = (int)v6;
  }
  if ( v6 != nullptr )
  {
    v9 = *v4;
    Src = *(void **)(*(_DWORD *)*v4 + 16);
    if ( *(_DWORD *)this != 0 )
    {
      SysFreeString(*(BSTR *)this);
      *(_DWORD *)this = 0;
    }
    ((void (__stdcall *)(int, int))Src)(v9, this);
    v10 = (void *)*v4;
    v23 = 1;
    Src = nullptr;
    if ( v10 != nullptr )
    {
      (**(void (__stdcall ***)(void *, void *, void **))v10)(v10, &unk_103CACCC, &Src);
      v10 = Src;
    }
    v23 = -1;
    if ( v10 != nullptr )
    {
      (*(void (__stdcall **)(void *, _DWORD))(*(_DWORD *)v10 + 20))(v10, 0);
      sub_101F2080((int *)&Src);
    }
    goto LABEL_30;
  }
  v11 = nullptr;
  bstrString = nullptr;
  if ( v5 != nullptr )
  {
    v5->lpVtbl->GetDescription(v5, &bstrString);
    v11 = bstrString;
  }
  v12 = nullptr;
  if ( v11 != nullptr )
  {
    v13 = SysStringLen(v11);
    Src = bstrString;
    v23 = 2;
    v14 = &bstrString[v13 - 1];
    if ( v13 != 0 )
    {
      while ( iswspace(*v14) != 0 )
      {
        --v14;
        if ( --v13 == 0 )
          goto LABEL_23;
      }
      v12 = (volatile signed __int32 *)sub_101F21B0(v13);
      v18 = (void *)(v12 + 6);
      v19 = 2 * v13;
      if ( v19 == 0 )
        goto LABEL_24;
      if ( v12 != (volatile signed __int32 *)-24 )
      {
        if ( Src != nullptr )
        {
          memmove(v18, Src, v19);
          goto LABEL_24;
        }
        memset(v18, 0, v19);
      }
      *_errno() = 22;
      _invalid_parameter_noinfo();
      goto LABEL_24;
    }
LABEL_23:
    v12 = nullptr;
LABEL_24:
    v23 = -1;
    Src = nullptr;
    sub_101F22D0((volatile signed __int32 **)&Src);
  }
  sub_101F2730(a2, v12);
  if ( v12 != nullptr )
  {
    v23 = 5;
    v15 = _InterlockedDecrement(v12 + 5);
    if ( v15 != 0 )
    {
      if ( v15 < 0 )
        abort();
    }
    else
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, (LPVOID)v12);
    }
  }
  if ( bstrString != nullptr )
    SysFreeString(bstrString);
LABEL_30:
  if ( pperrinfo != nullptr )
    sub_101F2080((int *)&pperrinfo);
  return this;
}
