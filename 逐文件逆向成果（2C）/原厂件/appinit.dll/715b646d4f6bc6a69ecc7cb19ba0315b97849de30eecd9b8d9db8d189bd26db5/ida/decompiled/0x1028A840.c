int __stdcall sub_1028A840(int a1, int a2, int a3, int a4, int a5, __int16 a6)
{
  int v6; // eax
  int v8; // [esp+Ch] [ebp-430h] BYREF
  __int64 v9; // [esp+10h] [ebp-42Ch]
  __int64 v10; // [esp+18h] [ebp-424h]
  int v11; // [esp+20h] [ebp-41Ch]
  int v12; // [esp+24h] [ebp-418h]
  int v13; // [esp+28h] [ebp-414h]
  HGLOBAL hMem[2]; // [esp+2Ch] [ebp-410h] BYREF
  HGLOBAL v15; // [esp+34h] [ebp-408h]
  wchar_t Destination[512]; // [esp+38h] [ebp-404h] BYREF

  v13 = a2;
  v12 = a3;
  if ( a1 == 0 || a4 == 0 || a5 == 0 )
    return 0;
  v15 = nullptr;
  v9 = 0;
  v10 = 0;
  *(_QWORD *)hMem = 0;
  memset(Destination, 0, sizeof(Destination));
  v6 = *(_DWORD *)(a1 + 4);
  if ( v6 != 0 )
  {
    v8 = 2;
    HIDWORD(v9) = v6;
  }
  else
  {
    v8 = 1;
    LODWORD(v9) = 3;
  }
  v11 = 1;
  sub_1028B2D0(Destination, 0x200u, a5, a6, a4);
  if ( dword_104E6828(v13, Destination, &v8, hMem) != 0 )
  {
    if ( dword_104E682C(v12, 38, hMem, 12) != 0 )
      goto LABEL_9;
    GetLastError();
    if ( hMem[1] != nullptr )
      GlobalFree(hMem[1]);
    if ( v15 != nullptr )
      GlobalFree(v15);
    return 0;
  }
  GetLastError();
LABEL_9:
  if ( hMem[1] != nullptr )
    GlobalFree(hMem[1]);
  if ( v15 != nullptr )
    GlobalFree(v15);
  return 1;
}
