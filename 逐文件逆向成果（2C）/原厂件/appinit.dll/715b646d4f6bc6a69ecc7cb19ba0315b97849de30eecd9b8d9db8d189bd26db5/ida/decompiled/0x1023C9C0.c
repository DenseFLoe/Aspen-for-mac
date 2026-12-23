__int16 *__usercall sub_1023C9C0@<eax>(int a1@<ebx>, OLECHAR *psz, int a3)
{
  __int16 *v3; // edi
  const char *v4; // eax
  char *v5; // esi
  OLECHAR *v6; // eax
  char *v7; // ecx
  __int16 v8; // ax
  const char *v9; // eax
  char *v10; // esi
  OLECHAR *v11; // eax
  char *v12; // ecx
  __int16 v13; // ax
  OLECHAR *v14; // esi
  HRESULT v15; // eax
  int v16; // ebx
  char v17; // bl
  BSTR bstrVal; // ecx
  __int16 v19; // ax
  __int16 *v20; // eax
  BSTR v21; // edx
  __int16 *v22; // esi
  __int16 v23; // cx
  _WORD *v24; // edx
  __int16 v25; // cx
  int i; // eax
  VARIANTARG pvarg; // [esp+8h] [ebp-4Ch] BYREF
  DWORD pwAuthnSvc; // [esp+18h] [ebp-3Ch] BYREF
  DWORD pAuthzSvc; // [esp+1Ch] [ebp-38h] BYREF
  DWORD pImpLevel; // [esp+20h] [ebp-34h] BYREF
  DWORD pCapabilites; // [esp+24h] [ebp-30h] BYREF
  HRESULT v34; // [esp+28h] [ebp-2Ch]
  DWORD pAuthnLevel; // [esp+2Ch] [ebp-28h] BYREF
  RPC_AUTH_IDENTITY_HANDLE pAuthInfo; // [esp+30h] [ebp-24h] BYREF
  BSTR bstrString; // [esp+34h] [ebp-20h]
  int v38; // [esp+38h] [ebp-1Ch] BYREF
  BSTR v39; // [esp+3Ch] [ebp-18h]
  BSTR v40; // [esp+40h] [ebp-14h]
  LPVOID ppv; // [esp+44h] [ebp-10h] BYREF
  int v42; // [esp+48h] [ebp-Ch] BYREF
  int v43; // [esp+4Ch] [ebp-8h] BYREF
  IUnknown *pProxy; // [esp+50h] [ebp-4h] BYREF

  v3 = nullptr;
  ppv = nullptr;
  pProxy = nullptr;
  v42 = 0;
  v39 = nullptr;
  v40 = nullptr;
  bstrString = nullptr;
  v4 = sub_1023AB30("_FTYUXDDM?");
  v5 = (char *)v4;
  if ( v4 != nullptr )
  {
    v6 = SysAllocString((const OLECHAR *)v4);
    v7 = v5;
    v39 = v6;
    do
    {
      v8 = *(_WORD *)v7;
      v7 += 2;
    }
    while ( v8 != 0 );
    memset(v5, 0, 2 * ((v7 - (v5 + 2)) >> 1));
    free(v5);
    v9 = sub_1023AB30("ZXW");
    v10 = (char *)v9;
    if ( v9 != nullptr )
    {
      v11 = SysAllocString((const OLECHAR *)v9);
      v12 = v10;
      v40 = v11;
      do
      {
        v13 = *(_WORD *)v12;
        v12 += 2;
      }
      while ( v13 != 0 );
      memset(v10, 0, 2 * ((v12 - (v10 + 2)) >> 1));
      free(v10);
      v14 = SysAllocString(psz);
      bstrString = v14;
      v15 = CoInitializeEx(nullptr, 0);
      v16 = v15;
      v34 = v15;
      if ( v15 >= 0 || v15 == -2147417850 )
      {
        CoCreateInstance(&stru_102DC3C8, nullptr, 1u, &stru_102DC3B8, &ppv);
        if ( ppv != nullptr )
        {
          if ( (*(int (__stdcall **)(LPVOID, BSTR, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, IUnknown **, int))(*(_DWORD *)ppv + 12))(
                 ppv,
                 v39,
                 0,
                 0,
                 0,
                 0,
                 0,
                 0,
                 &pProxy,
                 a1) >= 0
            && pProxy != nullptr )
          {
            pAuthInfo = nullptr;
            CoQueryProxyBlanket(
              pProxy,
              &pwAuthnSvc,
              &pAuthzSvc,
              nullptr,
              &pAuthnLevel,
              &pImpLevel,
              &pAuthInfo,
              &pCapabilites);
            CoSetProxyBlanket(pProxy, 0xAu, 1u, nullptr, pAuthnLevel, 3u, nullptr, 0);
            ((void (__stdcall *)(IUnknown *, BSTR, OLECHAR *, _DWORD, _DWORD, int *))pProxy->lpVtbl[6].Release)(
              pProxy,
              v40,
              v14,
              0,
              0,
              &v42);
            if ( v42 != 0 )
            {
              v43 = 0;
              v38 = 0;
              v17 = 0;
              while ( (*(int (__stdcall **)(int, int, int, int *, int *))(*(_DWORD *)v42 + 16))(v42, -1, 1, &v43, &v38) == 0 )
              {
                if ( v17 != 0 )
                  break;
                memset(&pvarg, 0, sizeof(pvarg));
                if ( (*(int (__stdcall **)(int, int, _DWORD, VARIANTARG *, _DWORD, _DWORD))(*(_DWORD *)v43 + 16))(
                       v43,
                       a3,
                       0,
                       &pvarg,
                       0,
                       0) == 0 )
                {
                  bstrVal = pvarg.bstrVal;
                  if ( pvarg.lVal != 0 )
                  {
                    do
                      v19 = *bstrVal++;
                    while ( v19 != 0 );
                    v20 = (__int16 *)calloc((((int)bstrVal - pvarg.lVal - 2) >> 1) + 1, 2u);
                    v3 = v20;
                    if ( v20 != nullptr )
                    {
                      v21 = pvarg.bstrVal;
                      v22 = v20;
                      do
                      {
                        v23 = *v21++;
                        *v22++ = v23;
                      }
                      while ( v23 != 0 );
                      v24 = v20 + 1;
                      do
                        v25 = *v20++;
                      while ( v25 != 0 );
                      for ( i = v20 - v24; i != 0; v3[i] = 0 )
                      {
                        if ( v3[--i] != 32 )
                          break;
                      }
                      v17 = 1;
                    }
                  }
                }
                VariantClear(&pvarg);
                (*(void (__stdcall **)(int))(*(_DWORD *)v43 + 8))(v43);
              }
              (*(void (__stdcall **)(int))(*(_DWORD *)v42 + 8))(v42);
              v16 = v34;
            }
            pProxy->lpVtbl->Release(pProxy);
          }
          (*(void (__cdecl **)(LPVOID))(*(_DWORD *)ppv + 8))(ppv);
        }
        if ( v16 >= 0 )
          CoUninitialize();
      }
    }
  }
  SysFreeString(bstrString);
  SysFreeString(v40);
  SysFreeString(v39);
  return v3;
}
