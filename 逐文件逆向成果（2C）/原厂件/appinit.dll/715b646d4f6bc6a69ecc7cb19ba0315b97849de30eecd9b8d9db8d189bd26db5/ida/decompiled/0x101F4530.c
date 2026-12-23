int __cdecl sub_101F4530(_QWORD *a1, _QWORD *a2, _QWORD *a3, _DWORD *a4)
{
  HRESULT v4; // eax
  int v5; // edi
  int v7; // esi
  _DWORD v8[5]; // [esp+0h] [ebp-2Ch] BYREF
  int v9; // [esp+14h] [ebp-18h] BYREF
  char v10; // [esp+1Bh] [ebp-11h] BYREF
  _DWORD *v11; // [esp+1Ch] [ebp-10h]
  int v12; // [esp+28h] [ebp-4h]
  int savedregs; // [esp+2Ch] [ebp+0h] BYREF

  v11 = v8;
  v12 = 0;
  *a1 = 0;
  *a2 = 0;
  *a3 = 0;
  *a4 = -1;
  v4 = CoInitializeEx(nullptr, 0);
  v5 = v4;
  v8[4] = v4;
  if ( v4 >= 0 || v4 == -2147417850 )
  {
    sub_101F5870(&v9);
    LOBYTE(v12) = 1;
    v7 = v9;
    sub_101F3A80(v9, (int)&v10);
    while ( *(_BYTE *)(v7 + 68) == 0 )
      Sleep(0x3E8u);
    *a1 = *(_QWORD *)(v7 + 40);
    *a2 = *(_QWORD *)(v7 + 48);
    *a3 = *(_QWORD *)(v7 + 56);
    *a4 = *(_DWORD *)(v7 + 64);
    sub_101F40A0((_DWORD *)v7, (int)&savedregs);
    if ( v5 > 0 )
      CoUninitialize();
    sub_101F5240(&v9);
    return 0;
  }
  else
  {
    CoUninitialize();
    return -3;
  }
}
