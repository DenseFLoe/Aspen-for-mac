__int64 __fastcall sub_1800335C0(char *Buffer)
{
  HRESULT v2; // eax
  HRESULT v3; // eax
  HRESULT v5; // eax
  const char *v6; // rdx
  unsigned int v7; // ecx
  const char *v8; // r9
  int v9; // r8d
  BSTR *v10; // rax
  BSTR *v11; // rbx
  BSTR v12; // rax
  int v13; // edi
  HRESULT v14; // eax
  BSTR *v15; // rax
  BSTR *v16; // rbx
  BSTR v17; // rax
  BSTR v18; // r14
  BSTR *v19; // rax
  BSTR *v20; // rdi
  int v21; // r14d
  __int64 v22; // rcx
  DWORD dwAuthnLevel[2]; // [rsp+20h] [rbp-29h]
  __int64 v24; // [rsp+50h] [rbp+7h] BYREF
  __int64 v25; // [rsp+58h] [rbp+Fh] BYREF
  VARIANTARG pvarg; // [rsp+60h] [rbp+17h] BYREF
  int i; // [rsp+B8h] [rbp+6Fh] BYREF
  IUnknown *pProxy; // [rsp+C0h] [rbp+77h] BYREF
  LPVOID ppv; // [rsp+C8h] [rbp+7Fh] BYREF

  sub_180025630(2u, off_180491E00[0], 82, "( %s )", Buffer);
  if ( dword_1804F68B4 == 0 )
  {
    v2 = CoInitializeEx(nullptr, 0);
    if ( v2 < 0 )
    {
      if ( v2 != -2147417850 )
      {
        sub_180025630(2u, off_180491E00[0], 111, "Failed to initialize COM library. Error code = 0x%x\n", v2);
        return 0;
      }
      sub_180025630(2u, off_180491E00[0], 97, "COM library already Initialized.Trying to change mode\n ");
      v3 = CoInitializeEx(nullptr, 2u);
      if ( v3 < 0 )
      {
        sub_180025630(2u, off_180491E00[0], 103, "Failed to initialize COM library. Error code = 0x%x\n", v3);
        return 0;
      }
    }
  }
  v5 = CoInitializeSecurity(nullptr, -1, nullptr, nullptr, 0, 3u, nullptr, 0, nullptr);
  if ( v5 < 0 )
  {
    v6 = off_180491E00[0];
    v7 = 2;
    if ( v5 != -2147417831 )
    {
      v8 = "Failed to initialize security. Error code = 0x%x\n";
      v9 = 148;
LABEL_13:
      dwAuthnLevel[0] = v5;
      sub_180025630(v7, v6, v9, v8, *(_QWORD *)dwAuthnLevel);
      CoUninitialize();
      dword_1804F68B4 = 0;
      return 1;
    }
    sub_180025630(2u, off_180491E00[0], 156, "Failed to initialize security. Error code = 0x%x\n", -2147417831);
  }
  ppv = nullptr;
  v5 = CoCreateInstance(&rclsid, nullptr, 1u, &riid, &ppv);
  if ( v5 < 0 )
  {
    v6 = off_180491E00[0];
    v8 = "Failed to create IWbemLocator object. Error code = 0x%x\n";
    v9 = 174;
    v7 = 4;
    goto LABEL_13;
  }
  pProxy = nullptr;
  v10 = (BSTR *)operator new(0x18u);
  v11 = v10;
  if ( v10 == nullptr )
    sub_18000AC20();
  v10[1] = nullptr;
  *((_DWORD *)v10 + 4) = 1;
  v12 = SysAllocString(L"ROOT\\CIMV2");
  *v11 = v12;
  if ( v12 == nullptr )
    sub_18000AC20();
  v13 = (*(__int64 (__fastcall **)(LPVOID, BSTR, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD, IUnknown **))(*(_QWORD *)ppv + 24LL))(
          ppv,
          *v11,
          0,
          0,
          0,
          0,
          0,
          0,
          &pProxy);
  sub_18024C080(v11);
  if ( v13 < 0 )
  {
    sub_180025630(4u, off_180491E00[0], 203, "Could not connect. Error code = 0x%x\n", v13);
LABEL_20:
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    CoUninitialize();
    dword_1804F68B4 = 0;
    return 1;
  }
  v14 = CoSetProxyBlanket(pProxy, 0xAu, 0, nullptr, 3u, 3u, nullptr, 0);
  if ( v14 < 0 )
  {
    sub_180025630(4u, off_180491E00[0], 229, "Could not set proxy blanket. Error code = 0x%x\n", v14);
    ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
    goto LABEL_20;
  }
  v24 = 0;
  v15 = (BSTR *)operator new(0x18u);
  v16 = v15;
  if ( v15 == nullptr )
    sub_18000AC20();
  v15[1] = nullptr;
  *((_DWORD *)v15 + 4) = 1;
  v17 = sub_18000AE00("SELECT * FROM Win32_ComputerSystemProduct");
  *v16 = v17;
  v18 = v17;
  v19 = (BSTR *)operator new(0x18u);
  v20 = v19;
  if ( v19 == nullptr )
    sub_18000AC20();
  v19[1] = nullptr;
  *((_DWORD *)v19 + 4) = 1;
  *v19 = sub_18000AE00("WQL");
  v21 = ((__int64 (__fastcall *)(IUnknown *, BSTR, BSTR, __int64, _QWORD, __int64 *))pProxy->lpVtbl[6].Release)(
          pProxy,
          *v20,
          v18,
          48,
          0,
          &v24);
  sub_18024C080(v20);
  sub_18024C080(v16);
  if ( v21 >= 0 )
  {
    v22 = v24;
    for ( i = 0; v24 != 0; v22 = v24 )
    {
      (*(void (__fastcall **)(__int64, __int64, __int64, __int64 *, int *))(*(_QWORD *)v22 + 32LL))(
        v22,
        0xFFFFFFFFLL,
        1,
        &v25,
        &i);
      if ( i == 0 )
        break;
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)v25 + 32LL))(
        v25,
        L"UUID",
        0,
        &pvarg,
        0,
        0);
      sprintf(Buffer, "%ls", pvarg.bstrVal);
      VariantClear(&pvarg);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    CoUninitialize();
    return 0;
  }
  else
  {
    sub_180025630(4u, off_180491E00[0], 254, "Query for operating system name failed. Error code = 0x%x\n", v21);
    ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    CoUninitialize();
    dword_1804F68B4 = 0;
    return 1;
  }
}
