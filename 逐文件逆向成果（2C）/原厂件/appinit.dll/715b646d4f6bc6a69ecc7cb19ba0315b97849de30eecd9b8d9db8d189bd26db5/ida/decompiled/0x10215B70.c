char __cdecl sub_10215B70(_DWORD *a1)
{
  _DWORD v2[8]; // [esp+0h] [ebp-434h] BYREF
  int v3; // [esp+20h] [ebp-414h]
  int iError; // [esp+24h] [ebp-410h]
  _DWORD *v5; // [esp+28h] [ebp-40Ch] BYREF
  char v6; // [esp+2Fh] [ebp-405h]
  char name[1024]; // [esp+30h] [ebp-404h] BYREF

  v6 = 0;
  if ( gethostname(name, 1024) != -1 )
  {
    v5 = nullptr;
    memset(v2, 0, sizeof(v2));
    v2[1] = 2;
    v2[3] = 6;
    v2[0] = 2;
    if ( dword_1040F8E4 == nullptr )
      dword_1040F8E4 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_10219DA0(0);
    iError = dword_1040F8E4(name, 0, v2, &v5);
    WSASetLastError(iError);
    if ( iError == 0 )
    {
      while ( v5 != nullptr && v5[3] != 6 )
        v5 = (_DWORD *)v5[7];
      if ( v5 != nullptr )
      {
        v3 = v5[6];
        *a1 = *(_DWORD *)(v3 + 4);
        return 1;
      }
    }
  }
  return v6;
}
