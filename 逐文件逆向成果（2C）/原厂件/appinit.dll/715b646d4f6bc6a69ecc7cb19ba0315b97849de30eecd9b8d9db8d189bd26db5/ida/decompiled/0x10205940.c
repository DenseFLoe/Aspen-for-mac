int __thiscall sub_10205940(LPCSTR *this, unsigned __int8 *Str, _DWORD *a3)
{
  const unsigned __int8 *v4; // esi
  signed int v5; // ecx
  _BYTE *v6; // eax
  char *v8; // eax
  char v9; // ch
  char v10; // cl
  LPSTR (__stdcall *i)(LPCSTR); // edi
  unsigned __int8 *v12; // eax
  const CHAR *v13; // eax
  const CHAR *v14; // eax
  const CHAR *v15; // eax
  CHAR *v16; // esi
  LPSTR v17; // eax
  CHAR v18; // al
  LPSTR v19; // esi
  CHAR v20; // al
  LPSTR v21; // eax
  errno_t v22; // eax
  int v23; // edi
  char *v24; // eax
  const WCHAR *v25; // eax
  const CHAR *v26; // eax
  LPVOID v27; // ecx
  const CHAR *v28; // [esp-4h] [ebp-60h]
  signed int v29[2]; // [esp+14h] [ebp-48h] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-40h]
  char *v31; // [esp+20h] [ebp-3Ch]
  char *v32; // [esp+24h] [ebp-38h]
  char v33; // [esp+29h] [ebp-33h]
  char v34; // [esp+2Ah] [ebp-32h]
  char v35; // [esp+2Bh] [ebp-31h]
  CHAR String2[32]; // [esp+2Ch] [ebp-30h] BYREF
  int v37; // [esp+58h] [ebp-4h]

  v4 = Str;
  if ( Str == nullptr || a3 == nullptr )
    return -2147467261;
  *a3 = 0;
  v29[0] = 0;
  v5 = 2 * strlen((const char *)Str);
  if ( v5 < 100 )
    v5 = 1000;
  v29[1] = v5;
  v6 = CoTaskMemAlloc(v5);
  pv = v6;
  if ( v6 != nullptr )
    *v6 = 0;
  v37 = 0;
  if ( v6 == nullptr )
  {
LABEL_8:
    CoTaskMemFree(pv);
    return -2147024882;
  }
  *this = (LPCSTR)Str;
  v8 = nullptr;
  v9 = byte_1040F860;
  v10 = 0;
  v33 = byte_1040F860;
  v32 = nullptr;
  v34 = 0;
  v35 = 0;
  if ( *Str != 0 )
  {
    i = CharNextA;
    while ( 1 )
    {
      v31 = v8;
      if ( v9 != 1 )
        goto LABEL_33;
      if ( v8 == nullptr )
      {
        v12 = _mbsstr(v4, "HKCR");
        if ( v12 != nullptr && v12 == (unsigned __int8 *)*this )
        {
          v13 = i(*this);
          *this = v13;
          v14 = i(v13);
          *this = v14;
          v15 = i(v14);
          *this = v15;
          *this = i(v15);
          if ( sub_102042B0(v29, L"HKCU\r\n{\tSoftware\r\n\t{\r\n\t\tClasses") == nullptr )
            goto LABEL_8;
          v34 = 1;
        }
        v10 = v35;
      }
      if ( **this == 39 )
      {
        if ( v10 == 0 )
        {
          v35 = 1;
          goto LABEL_33;
        }
        if ( *i(*this) == 39 )
        {
          v16 = i(*this);
          *this = v16;
          v17 = i(v16);
          if ( sub_10204A40(v29, v16, v17 - v16) == 0 )
            goto LABEL_8;
          goto LABEL_33;
        }
        v35 = 0;
      }
      else if ( v10 != 0 )
      {
        goto LABEL_33;
      }
      v18 = **this;
      if ( v18 == 123 )
      {
        ++v32;
      }
      else
      {
        v32 = v31;
        if ( v18 == 125 )
        {
          v32 = v31 - 1;
          if ( v31 == (char *)1 && v34 == 1 )
          {
            if ( sub_102042B0(v29, L"\r\n\t}\r\n}\r\n") == nullptr )
              goto LABEL_8;
            v34 = 0;
          }
        }
      }
LABEL_33:
      v19 = (LPSTR)*this;
      v28 = *this;
      if ( **this != 37 )
        goto LABEL_36;
      v19 = i(v28);
      *this = v19;
      v20 = *v19;
      if ( *v19 == 37 )
      {
        v28 = v19;
LABEL_36:
        v21 = i(v28);
        if ( sub_10204A40(v29, v19, v21 - v19) == 0 )
          goto LABEL_8;
        goto LABEL_37;
      }
      if ( v19 == nullptr || v20 == 0 )
        goto LABEL_43;
      while ( v20 != 37 )
      {
        v19 = i(v19);
        v20 = *v19;
        if ( *v19 == 0 )
          goto LABEL_43;
      }
      if ( v19 == nullptr )
      {
LABEL_43:
        CoTaskMemFree(pv);
        return -2147352567;
      }
      if ( v19 - *this > 31 )
      {
        CoTaskMemFree(pv);
        return -2147467259;
      }
      v22 = _mbsnbcpy_s((unsigned __int8 *)String2, 0x20u, (const unsigned __int8 *)*this, v19 - *this);
      sub_10204AD0(v22);
      v23 = 0;
      v24 = (char *)(*(this + 1) + 4);
      v31 = v24;
      if ( *((int *)v24 + 2) <= 0 )
        goto LABEL_43;
      while ( lstrcmpiA(*(LPCSTR *)(*(_DWORD *)v24 + 4 * v23), String2) != 0 )
      {
        v24 = v31;
        if ( ++v23 >= *((_DWORD *)v31 + 2) )
          goto LABEL_43;
      }
      if ( v23 == -1 )
        goto LABEL_43;
      if ( v23 < 0 || v23 >= *((_DWORD *)v31 + 2) )
      {
        sub_10207550(0xC000008C, 1u);
        JUMPOUT(0x10205C73);
      }
      v25 = *(const WCHAR **)(*((_DWORD *)v31 + 1) + 4 * v23);
      if ( v25 == nullptr )
        goto LABEL_43;
      if ( sub_102042B0(v29, v25) == nullptr )
        goto LABEL_8;
      v26 = *this;
      for ( i = CharNextA; v26 != v19; *this = v26 )
        v26 = CharNextA(v26);
LABEL_37:
      v4 = (const unsigned __int8 *)i(*this);
      *this = (LPCSTR)v4;
      if ( *v4 == 0 )
        break;
      v8 = v32;
      v10 = v35;
      v9 = v33;
    }
  }
  v27 = pv;
  pv = nullptr;
  *a3 = v27;
  CoTaskMemFree(nullptr);
  return 0;
}
