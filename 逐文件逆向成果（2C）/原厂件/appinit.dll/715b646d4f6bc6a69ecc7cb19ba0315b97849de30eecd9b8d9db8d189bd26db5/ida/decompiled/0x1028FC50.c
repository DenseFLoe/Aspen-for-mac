int __stdcall sub_1028FC50(wchar_t *a1, size_t Size, int a3, int a4, wchar_t *a5)
{
  void (__stdcall *v5)(VARIANTARG *); // ebx
  _BYTE *v6; // esi
  _BYTE *v7; // eax
  int v8; // edi
  _BYTE *v9; // esi
  void *v10; // ebx
  int v11; // ebx
  int v12; // esi
  int v13; // edi
  _BYTE *v14; // eax
  int v15; // esi
  void *v16; // ebx
  VARTYPE vt; // ax
  wchar_t *v18; // esi
  wchar_t *v19; // edi
  int v21; // esi
  __int16 *i; // ebx
  signed int v23; // esi
  __int16 v24; // ax
  int v25; // ecx
  int j; // edx
  wchar_t v27; // ax
  int v28; // ebx
  int v29; // esi
  VARIANTARG pvarg; // [esp+Ch] [ebp-58h] BYREF
  int v31; // [esp+1Ch] [ebp-48h] BYREF
  void *v32; // [esp+20h] [ebp-44h]
  int v33; // [esp+24h] [ebp-40h]
  wchar_t *Destination; // [esp+28h] [ebp-3Ch]
  int v35; // [esp+2Ch] [ebp-38h] BYREF
  wchar_t *Context; // [esp+30h] [ebp-34h] BYREF
  void *v37; // [esp+34h] [ebp-30h]
  int v38; // [esp+38h] [ebp-2Ch]
  int v39; // [esp+3Ch] [ebp-28h] BYREF
  void *Block; // [esp+40h] [ebp-24h]
  VARIANTARG v41; // [esp+44h] [ebp-20h] BYREF
  _DWORD v42[3]; // [esp+54h] [ebp-10h] BYREF

  Destination = a1;
  Context = a5;
  v39 = 0;
  v31 = 0;
  v38 = 0;
  if ( a1 == nullptr )
    return 0;
  v5 = VariantInit;
  VariantInit(&pvarg);
  memset(Destination, 0, Size);
  if ( sub_102907A0() != 1 )
    return 0;
  v6 = sub_1027C230(a3, nullptr, nullptr, 0);
  v32 = v6;
  v7 = sub_1027C230(a4, nullptr, nullptr, 0);
  v37 = v7;
  v35 = 0;
  v42[0] = -1637949981;
  v42[1] = -1102647314;
  v42[2] = -692854668;
  if ( v6 != nullptr && v7 != nullptr )
  {
    v8 = sub_1028F9C0(nullptr, (wchar_t *)v6);
    if ( v8 != 0 )
    {
      v9 = sub_1027C230((int)v42, nullptr, nullptr, 0);
      v10 = (void *)dword_104E6858(v9);
      Block = v10;
      sub_1027BC80(v9);
      if ( v10 == nullptr )
        goto LABEL_41;
      if ( !sub_1028F910() )
        goto LABEL_41;
      v11 = dword_104E6858(v37);
      if ( v11 == 0 )
        goto LABEL_41;
      v12 = (*(int (__stdcall **)(int, void *, int, int, _DWORD, int *))(*(_DWORD *)v8 + 80))(
              v8,
              Block,
              v11,
              48,
              0,
              &v35);
      dword_104E685C(Block);
      dword_104E685C(v11);
      (*(void (__stdcall **)(int))(*(_DWORD *)v8 + 8))(v8);
      if ( v12 != 0 )
        goto LABEL_41;
      v5 = VariantInit;
    }
    v13 = v35;
    v33 = v35;
    if ( v35 != 0 )
    {
      if ( (*(int (__stdcall **)(int, int, int, int *, int *))(*(_DWORD *)v35 + 16))(v35, -1, 1, &v39, &v31) != 0 )
      {
LABEL_39:
        (*(void (__stdcall **)(int))(*(_DWORD *)v13 + 8))(v13);
        if ( v39 != 0 )
          (*(void (__thiscall **)(int, int))(*(_DWORD *)v39 + 8))(v39, v39);
        goto LABEL_41;
      }
      v14 = sub_1027C230((int)Context, nullptr, nullptr, 0);
      v15 = v39;
      Block = v14;
      v5(&v41);
      v16 = Block;
      vt = 1;
      if ( v15 != 0 && Block != nullptr )
      {
        if ( (*(int (__stdcall **)(int, void *, _DWORD, VARIANTARG *, _DWORD, _DWORD))(*(_DWORD *)v15 + 16))(
               v15,
               Block,
               0,
               &v41,
               0,
               0) == 0 )
        {
          vt = v41.vt;
          goto LABEL_18;
        }
        vt = 1;
      }
      v41.vt = 1;
LABEL_18:
      pvarg = v41;
      if ( vt != 1 )
      {
        Context = nullptr;
        v41.llVal = 0xF246EFEEE352D1E3uLL;
        v18 = (wchar_t *)sub_1027C230((int)&v41.lVal, nullptr, nullptr, 0);
        v19 = wcstok_s(pvarg.bstrVal, v18, &Context);
        sub_1027BC80(v18);
        if ( sub_1027A770(v19) != 0 )
        {
          VariantClear(&pvarg);
          sub_1027BC80(v16);
          (*(void (__thiscall **)(int, int))(*(_DWORD *)v33 + 8))(v33, v33);
          if ( v39 != 0 )
            (*(void (__thiscall **)(int, int))(*(_DWORD *)v39 + 8))(v39, v39);
          sub_1027BC80(v32);
          sub_1027BC80(v37);
          sub_10290920();
          return 0;
        }
        v21 = sub_1027AFE0(v19) - 1;
        for ( i = (__int16 *)&v19[v21]; sub_1027A870(*i); i = (__int16 *)&v19[v21] )
        {
          if ( v21 <= 0 )
            break;
          --v21;
          *i = 0;
        }
        v23 = 0;
        if ( sub_1027A870(*v19) )
        {
          do
          {
            if ( v23 >= (int)wcslen(v19) )
              break;
            v24 = v19[++v23];
          }
          while ( sub_1027A870(v24) );
        }
        v25 = sub_1027AFE0(v19);
        for ( j = 0; v23 < v25; ++j )
        {
          v27 = v19[v23++];
          v19[j] = v27;
        }
        v28 = 0;
        v19[j] = 0;
        v29 = 0;
        v38 = sub_1027AFE0(v19);
        if ( v38 > 0 )
        {
          do
          {
            if ( iswctype(v19[v29], 0x157u) != 0 )
              v19[v28++] = v19[v29];
            ++v29;
          }
          while ( v29 < v38 );
        }
        v19[v28] = 0;
        v38 = sub_1027A820(v19) != 0;
        sub_1027ACC0(Destination, Size, v19);
        VariantClear(&pvarg);
        v13 = v33;
      }
      sub_1027BC80(Block);
      goto LABEL_39;
    }
  }
LABEL_41:
  sub_1027BC80(v32);
  sub_1027BC80(v37);
  if ( dword_104E6840 == 1 && sub_1028F910() )
  {
    dword_104E6840 = 0;
    dword_104E6848();
  }
  return v38;
}
