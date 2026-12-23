int __fastcall sub_101F2EF0(int a1, _DWORD *a2)
{
  _DWORD *v2; // edi
  struct IUnknownVtbl *lpVtbl; // ecx
  char v4; // bl
  int v5; // eax
  int result; // eax
  int v9; // [esp+18h] [ebp-24h] BYREF
  int v10; // [esp+1Ch] [ebp-20h] BYREF
  int v11; // [esp+20h] [ebp-1Ch] BYREF
  int v12; // [esp+24h] [ebp-18h] BYREF
  LPUNKNOWN ppunkMarshal; // [esp+28h] [ebp-14h] BYREF
  int v14; // [esp+38h] [ebp-4h]

  v11 = 0;
  v2 = operator new(0x10u, (const std::nothrow_t *)&unk_103BF188);
  if ( v2 != nullptr )
  {
    *v2 = &`winrt::impl::make_marshaler'::`2'::marshaler::`vftable';
    v2[1] = 0;
    ppunkMarshal = nullptr;
    CoCreateFreeThreadedMarshaler(nullptr, &ppunkMarshal);
    if ( ppunkMarshal != nullptr )
    {
      v14 = 0;
      lpVtbl = ppunkMarshal->lpVtbl;
      v12 = 0;
      lpVtbl->QueryInterface(ppunkMarshal, &stru_103CAC7C, (void **)&v12);
      v14 = -1;
      v11 = 0;
      v9 = 0;
      v2[2] = v12;
      v4 = 1;
      if ( v9 != 0 )
        sub_101F2080(&v9);
    }
    else
    {
      v10 = 0;
      v11 = 0;
      v2[2] = 0;
      if ( v10 != 0 )
        sub_101F2080(&v10);
      v4 = 0;
    }
    if ( (v4 & 1) != 0 && v11 != 0 )
      sub_101F2080(&v11);
    if ( ppunkMarshal != nullptr )
      sub_101F2080((int *)&ppunkMarshal);
    v2[3] = 1;
    v5 = v2[1];
    if ( v5 != a1 )
    {
      if ( v5 != 0 )
        sub_101F2080(v2 + 1);
      v2[1] = a1;
      v14 = 1;
      if ( a1 != 0 )
        (*(void (__stdcall **)(int))(*(_DWORD *)a1 + 4))(a1);
    }
  }
  else
  {
    v2 = nullptr;
  }
  *a2 = v2;
  result = -2147024882;
  if ( v2 != nullptr )
    return 0;
  return result;
}
