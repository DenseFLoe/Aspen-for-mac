int __stdcall sub_10204DD0(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  int v4; // edi
  _DWORD **v5; // esi
  signed int v6; // edi
  signed int LastError; // eax
  bool v8; // sf
  int v9; // eax
  int v10; // ecx
  int (__stdcall *v11)(_DWORD **, _DWORD *, _DWORD *); // eax
  int v12; // eax
  int v13; // [esp+0h] [ebp-28h] BYREF
  void *Block; // [esp+10h] [ebp-18h]
  int v15; // [esp+14h] [ebp-14h]
  int *v16; // [esp+18h] [ebp-10h]
  int v17; // [esp+24h] [ebp-4h]

  v16 = &v13;
  if ( a3 == nullptr )
    return -2147467261;
  v4 = -2147024882;
  *a3 = 0;
  v15 = -2147024882;
  v17 = 0;
  v5 = (_DWORD **)operator new(0x30u, (const std::nothrow_t *)&unk_103BF188);
  Block = v5;
  if ( v5 != nullptr )
  {
    v5[1] = nullptr;
    *v5 = &ATL::CComAggObject<CAppDataInitObject>::`vftable';
    *(_OWORD *)(v5 + 5) = 0;
    *(_QWORD *)(v5 + 9) = 0;
    *((_BYTE *)v5 + 44) = 0;
    v5[3] = &ATL::CComContainedObject<CAppDataInitObject>::`vftable';
    v5[4] = a1;
    LOBYTE(v17) = 2;
    (*(void (**)(void))(*(_DWORD *)dword_1040F83C + 4))();
  }
  else
  {
    v5 = nullptr;
  }
  v17 = -1;
  if ( v5 != nullptr )
  {
    v6 = 0;
    if ( !InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v5 + 5), 0, 0) )
    {
      LastError = GetLastError();
      v6 = LastError;
      v8 = LastError < 0;
      if ( LastError <= 0 )
      {
LABEL_11:
        if ( !v8 )
          *((_BYTE *)v5 + 44) = 1;
        v9 = 0;
        if ( v6 < 0 )
          v9 = v6;
        v10 = 0;
        if ( v9 < 0 )
          v10 = v9;
        v4 = 0;
        if ( v10 < 0 )
          v4 = v10;
        if ( v4 != 0
          || ((char *)(v11 = (int (__stdcall *)(_DWORD **, _DWORD *, _DWORD *))**v5) != (char *)sub_102025A0
            ? (v12 = v11(v5, a2, a3))
            : (v12 = sub_102025A0((int)v5, a2, a3)),
              v4 = v12,
              v12 != 0) )
        {
          ((void (__thiscall *)(_DWORD **, int))(*v5)[3])(v5, 1);
        }
        return v4;
      }
      v6 = (unsigned __int16)LastError | 0x80070000;
    }
    v8 = v6 < 0;
    goto LABEL_11;
  }
  return v4;
}
