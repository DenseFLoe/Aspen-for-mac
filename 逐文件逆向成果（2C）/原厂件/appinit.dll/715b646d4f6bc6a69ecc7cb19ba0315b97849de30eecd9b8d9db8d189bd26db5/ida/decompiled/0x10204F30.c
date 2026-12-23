int __stdcall sub_10204F30(int a1, _DWORD *a2, _DWORD *a3)
{
  int v4; // edi
  _DWORD *v5; // eax
  int v6; // esi
  signed int v7; // edi
  signed int LastError; // eax
  bool v9; // sf
  int v10; // eax
  int (__stdcall *v11)(int, _DWORD *, _DWORD *); // eax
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
  v5 = operator new(0x24u, (const std::nothrow_t *)&unk_103BF188);
  v6 = (int)v5;
  Block = v5;
  if ( v5 != nullptr )
  {
    v5[1] = 0;
    *(_OWORD *)(v5 + 2) = 0;
    *((_QWORD *)v5 + 3) = 0;
    *((_BYTE *)v5 + 32) = 0;
    *v5 = &ATL::CComObject<CAppDataInitObject>::`vftable';
    LOBYTE(v17) = 2;
    (*(void (**)(void))(*(_DWORD *)dword_1040F83C + 4))();
  }
  else
  {
    v6 = 0;
  }
  v17 = -1;
  if ( v6 != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 4));
    v7 = 0;
    if ( !InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v6 + 8), 0, 0) )
    {
      LastError = GetLastError();
      v7 = LastError;
      v9 = LastError < 0;
      if ( LastError <= 0 )
      {
LABEL_11:
        if ( !v9 )
          *(_BYTE *)(v6 + 32) = 1;
        v10 = 0;
        if ( v7 < 0 )
          v10 = v7;
        v4 = 0;
        if ( v10 < 0 )
          v4 = v10;
        _InterlockedDecrement((volatile signed __int32 *)(v6 + 4));
        if ( v4 != 0
          || ((char *)(v11 = **(int (__stdcall ***)(int, _DWORD *, _DWORD *))v6) != (char *)sub_10202780
            ? (v12 = v11(v6, a2, a3))
            : (v12 = sub_10204BB0(v6, (int)&off_102D576C, a2, a3)),
              v4 = v12,
              v12 != 0) )
        {
          (*(void (__thiscall **)(int, int))(*(_DWORD *)v6 + 32))(v6, 1);
        }
        return v4;
      }
      v7 = (unsigned __int16)LastError | 0x80070000;
    }
    v9 = v7 < 0;
    goto LABEL_11;
  }
  return v4;
}
