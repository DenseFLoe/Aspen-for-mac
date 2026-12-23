_DWORD *sub_10258B00()
{
  char *v0; // ebx
  _DWORD *v1; // eax
  const char *v2; // eax
  char *v3; // esi
  OLECHAR *v4; // eax
  char *v5; // ecx
  __int16 v6; // ax
  const char *v7; // eax
  char *v8; // esi
  OLECHAR *v9; // eax
  char *v10; // ecx
  __int16 v11; // ax
  const char *v12; // eax
  char *v13; // esi
  OLECHAR *v14; // eax
  char *v15; // ecx
  __int16 v16; // ax
  HRESULT v17; // eax
  int v18; // esi
  const unsigned __int16 *v19; // eax
  unsigned __int16 *v20; // esi
  int v21; // eax
  _DWORD *v22; // edi
  char *v23; // ecx
  __int16 v24; // ax
  int v25; // eax
  char *v26; // ecx
  __int16 v27; // ax
  char *v28; // esi
  char *v29; // ecx
  __int16 v30; // ax
  char *v31; // ecx
  __int16 v32; // ax
  int v34; // [esp-10h] [ebp-60h]
  DWORD pwAuthnSvc; // [esp+Ch] [ebp-44h] BYREF
  DWORD pAuthzSvc; // [esp+10h] [ebp-40h] BYREF
  DWORD pImpLevel; // [esp+14h] [ebp-3Ch] BYREF
  DWORD pCapabilites; // [esp+18h] [ebp-38h] BYREF
  HRESULT v39; // [esp+1Ch] [ebp-34h]
  DWORD pAuthnLevel; // [esp+20h] [ebp-30h] BYREF
  RPC_AUTH_IDENTITY_HANDLE pAuthInfo; // [esp+24h] [ebp-2Ch] BYREF
  int v42; // [esp+28h] [ebp-28h] BYREF
  void *Block; // [esp+2Ch] [ebp-24h]
  LPVOID ppv; // [esp+30h] [ebp-20h] BYREF
  _DWORD *v45; // [esp+34h] [ebp-1Ch]
  BSTR v46; // [esp+38h] [ebp-18h]
  BSTR v47; // [esp+3Ch] [ebp-14h]
  BSTR bstrString; // [esp+40h] [ebp-10h]
  int v49; // [esp+44h] [ebp-Ch] BYREF
  IUnknown *pProxy; // [esp+48h] [ebp-8h] BYREF
  int v51; // [esp+4Ch] [ebp-4h] BYREF

  v0 = nullptr;
  v45 = nullptr;
  ppv = nullptr;
  pProxy = nullptr;
  v49 = 0;
  v46 = nullptr;
  v47 = nullptr;
  bstrString = nullptr;
  Block = (void *)sub_1023AB30("Chvh");
  if ( Block == nullptr )
    goto LABEL_41;
  v0 = (char *)sub_1023AB30(aHxlm);
  if ( v0 == nullptr )
    goto LABEL_41;
  v1 = malloc(0x10u);
  v45 = v1;
  if ( v1 == nullptr )
    goto LABEL_41;
  if ( sub_10235970(v1) == 0 )
    goto LABEL_41;
  v2 = sub_1023AB30("_FTYUXDDM?");
  v3 = (char *)v2;
  if ( v2 == nullptr )
    goto LABEL_41;
  v4 = SysAllocString((const OLECHAR *)v2);
  v5 = v3;
  v46 = v4;
  do
  {
    v6 = *(_WORD *)v5;
    v5 += 2;
  }
  while ( v6 != 0 );
  memset(v3, 0, 2 * ((v5 - (v3 + 2)) >> 1));
  free(v3);
  v7 = sub_1023AB30("ZXW");
  v8 = (char *)v7;
  if ( v7 == nullptr )
    goto LABEL_41;
  v9 = SysAllocString((const OLECHAR *)v7);
  v10 = v8;
  v47 = v9;
  do
  {
    v11 = *(_WORD *)v10;
    v10 += 2;
  }
  while ( v11 != 0 );
  memset(v8, 0, 2 * ((v10 - (v8 + 2)) >> 1));
  free(v8);
  v12 = sub_1023AB30(aLwhjoKTLdgVuhL);
  v13 = (char *)v12;
  if ( v12 == nullptr )
    goto LABEL_41;
  v14 = SysAllocString((const OLECHAR *)v12);
  v15 = v13;
  bstrString = v14;
  do
  {
    v16 = *(_WORD *)v15;
    v15 += 2;
  }
  while ( v16 != 0 );
  memset(v13, 0, 2 * ((v15 - (v13 + 2)) >> 1));
  free(v13);
  v17 = CoInitializeEx(nullptr, 0);
  v18 = v17;
  v39 = v17;
  if ( v17 < 0 && v17 != -2147417850 )
    goto LABEL_41;
  CoCreateInstance(&stru_102DC3C8, nullptr, 1u, &stru_102DC3B8, &ppv);
  if ( ppv == nullptr )
    goto LABEL_39;
  if ( (*(int (__stdcall **)(LPVOID, BSTR, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, IUnknown **))(*(_DWORD *)ppv + 12))(
         ppv,
         v46,
         0,
         0,
         0,
         0,
         0,
         0,
         &pProxy) < 0
    || pProxy == nullptr )
  {
    goto LABEL_38;
  }
  pAuthInfo = nullptr;
  CoQueryProxyBlanket(pProxy, &pwAuthnSvc, &pAuthzSvc, nullptr, &pAuthnLevel, &pImpLevel, &pAuthInfo, &pCapabilites);
  CoSetProxyBlanket(pProxy, 0xAu, 1u, nullptr, pAuthnLevel, 3u, nullptr, 0);
  ((void (__stdcall *)(IUnknown *, BSTR, BSTR, _DWORD, _DWORD, int *))pProxy->lpVtbl[6].Release)(
    pProxy,
    v47,
    bstrString,
    0,
    0,
    &v49);
  if ( v49 == 0 )
    goto LABEL_37;
  v51 = 0;
  v42 = 0;
  if ( (*(int (__stdcall **)(int, int, int, int *, int *))(*(_DWORD *)v49 + 16))(v49, -1, 1, &v51, &v42) != 0 )
    goto LABEL_36;
  do
  {
    v19 = (const unsigned __int16 *)sub_1025A0C0(v51, v0);
    v20 = (unsigned __int16 *)v19;
    if ( v19 == nullptr )
      goto LABEL_33;
    v21 = wcscmp(v19, word_103CAAF4);
    if ( v21 != 0 )
      v21 = v21 < 0 ? -1 : 1;
    if ( v21 == 0 )
    {
      v26 = (char *)v20;
      do
      {
        v27 = *(_WORD *)v26;
        v26 += 2;
      }
      while ( v27 != 0 );
      memset(v20, 0, 2 * ((v26 - (char *)(v20 + 1)) >> 1));
      free(v20);
      goto LABEL_33;
    }
    v22 = calloc(1u, 0x44u);
    if ( v22 != nullptr )
    {
      v25 = sub_1025A0C0(v51, Block);
      v34 = (int)v45;
      *v22 = v25;
      v22[4] = v20;
      sub_102353C0(v34, (int)v22);
LABEL_33:
      (*(void (__stdcall **)(int))(*(_DWORD *)v51 + 8))(v51);
      continue;
    }
    v23 = (char *)v20;
    do
    {
      v24 = *(_WORD *)v23;
      v23 += 2;
    }
    while ( v24 != 0 );
    memset(v20, 0, 2 * ((v23 - (char *)(v20 + 1)) >> 1));
    free(v20);
  }
  while ( (*(int (__stdcall **)(int, int, int, int *, int *))(*(_DWORD *)v49 + 16))(v49, -1, 1, &v51, &v42) == 0 );
  v18 = v39;
LABEL_36:
  (*(void (__stdcall **)(int))(*(_DWORD *)v49 + 8))(v49);
LABEL_37:
  pProxy->lpVtbl->Release(pProxy);
LABEL_38:
  (*(void (__stdcall **)(LPVOID))(*(_DWORD *)ppv + 8))(ppv);
LABEL_39:
  if ( v18 < 0 )
  {
LABEL_41:
    SysFreeString(bstrString);
    SysFreeString(v47);
    SysFreeString(v46);
    v28 = (char *)Block;
    if ( Block != nullptr )
      goto LABEL_42;
    goto LABEL_45;
  }
  CoUninitialize();
  SysFreeString(bstrString);
  SysFreeString(v47);
  SysFreeString(v46);
  v28 = (char *)Block;
LABEL_42:
  v29 = v28;
  do
  {
    v30 = *(_WORD *)v29;
    v29 += 2;
  }
  while ( v30 != 0 );
  memset(v28, 0, 2 * ((v29 - (v28 + 2)) >> 1));
  free(v28);
LABEL_45:
  if ( v0 != nullptr )
  {
    v31 = v0;
    do
    {
      v32 = *(_WORD *)v31;
      v31 += 2;
    }
    while ( v32 != 0 );
    memset(v0, 0, 2 * ((v31 - (v0 + 2)) >> 1));
    free(v0);
  }
  return v45;
}
