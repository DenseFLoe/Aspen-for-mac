int __thiscall sub_10205630(_DWORD *this, BSTR bstrString)
{
  BSTR v3; // esi
  OLECHAR *v4; // ecx
  unsigned int v5; // edi
  OLECHAR *v6; // eax
  _DWORD *v8; // eax
  int v9; // ebx
  OLECHAR *v10; // edi
  int v11; // ecx
  OLECHAR *v12; // eax
  UINT v13; // eax
  _DWORD *v14; // ecx
  int v15; // [esp-4h] [ebp-34h]
  BSTR v16; // [esp+10h] [ebp-20h]
  int v18; // [esp+18h] [ebp-18h] BYREF
  _DWORD *v19; // [esp+1Ch] [ebp-14h] BYREF
  OLECHAR *v20; // [esp+20h] [ebp-10h]
  int v21; // [esp+2Ch] [ebp-4h]

  v3 = bstrString;
  if ( (*(int (__stdcall **)(BSTR, int *))(*(_DWORD *)bstrString + 12))(bstrString, &v18) >= 0 )
  {
    v4 = nullptr;
    v20 = nullptr;
    v5 = *(unsigned __int16 *)(v18 + 44);
    *(this + 6) = v5;
    *(this + 5) = 0;
    if ( v5 != 0 )
    {
      LOBYTE(v4) = (12 * (unsigned __int64)v5) >> 32 != 0;
      v6 = (OLECHAR *)operator new[](
                        __CFADD__((12 * v5) | -(int)v4, 4) ? -1 : ((12 * v5) | -(int)v4) + 4,
                        (const std::nothrow_t *)&unk_103BF188);
      bstrString = v6;
      v21 = 0;
      if ( v6 != nullptr )
      {
        *(_DWORD *)v6 = v5;
        v20 = v6 + 2;
        `eh vector constructor iterator'(
          v6 + 2,
          0xCu,
          v5,
          (void (__thiscall *)(void *))sub_102040C0,
          (void (__thiscall *)(void *))sub_102041E0);
        v4 = v20;
      }
      else
      {
        v4 = nullptr;
        v20 = nullptr;
      }
      v21 = -1;
      if ( v4 == nullptr )
      {
        (*(void (__stdcall **)(BSTR, int))(*(_DWORD *)v3 + 76))(v3, v18);
        return -2147024882;
      }
    }
    v8 = this;
    v9 = 0;
    if ( (int)*(this + 6) > 0 )
    {
      v10 = v4;
      do
      {
        if ( (*(int (__stdcall **)(BSTR, int, _DWORD **))(*(_DWORD *)v3 + 20))(v3, v9, &v19) >= 0 )
        {
          bstrString = nullptr;
          v11 = *(_DWORD *)v3;
          v21 = 1;
          if ( (*(int (__stdcall **)(BSTR, _DWORD, BSTR *, _DWORD, _DWORD, _DWORD))(v11 + 48))(
                 v3,
                 *v19,
                 &bstrString,
                 0,
                 0,
                 0) < 0 )
          {
            v14 = v19;
          }
          else
          {
            v12 = *(OLECHAR **)v10;
            v16 = bstrString;
            bstrString = nullptr;
            if ( v12 != v16 )
            {
              SysFreeString(v12);
              v12 = v16;
              *(_DWORD *)v10 = v16;
            }
            v13 = SysStringLen(v12);
            v14 = v19;
            *((_DWORD *)v10 + 1) = v13;
            *((_DWORD *)v10 + 2) = *v14;
          }
          (*(void (__stdcall **)(BSTR, _DWORD *))(*(_DWORD *)v3 + 80))(v3, v14);
          v21 = -1;
          SysFreeString(bstrString);
        }
        v8 = this;
        ++v9;
        v10 += 6;
      }
      while ( v9 < *(this + 6) );
    }
    v15 = v18;
    v8[5] = v20;
    (*(void (__stdcall **)(BSTR, int))(*(_DWORD *)v3 + 76))(v3, v15);
  }
  return 0;
}
