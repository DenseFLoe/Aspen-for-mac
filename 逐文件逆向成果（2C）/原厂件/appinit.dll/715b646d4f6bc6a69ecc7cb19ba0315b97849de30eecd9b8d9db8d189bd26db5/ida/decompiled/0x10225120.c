char __thiscall sub_10225120(void *this, _DWORD *a2, _DWORD *a3)
{
  size_t v4[12]; // [esp+0h] [ebp-1DCh] BYREF
  size_t v5; // [esp+30h] [ebp-1ACh]
  _DWORD *v6; // [esp+34h] [ebp-1A8h]
  char *Str; // [esp+38h] [ebp-1A4h]
  int iError; // [esp+3Ch] [ebp-1A0h]
  _DWORD *v9; // [esp+40h] [ebp-19Ch] BYREF
  char v10; // [esp+47h] [ebp-195h]
  struct WSAData WSAData; // [esp+48h] [ebp-194h] BYREF

  v4[10] = (size_t)this;
  memset(&WSAData, 0, sizeof(WSAData));
  WSAStartup(0x202u, &WSAData);
  v10 = 0;
  v9 = nullptr;
  memset(v4, 0, 0x20u);
  v4[1] = 2;
  v4[3] = 6;
  v4[0] = 2;
  v6 = sub_102189E0(a2);
  if ( dword_1040F8E4 == nullptr )
    dword_1040F8E4 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD))sub_10219DA0(0);
  iError = dword_1040F8E4(v6, 0, v4, &v9);
  WSASetLastError(iError);
  v4[9] = iError;
  while ( v9 != nullptr && v9[3] != 6 )
    v9 = (_DWORD *)v9[7];
  if ( v9 != nullptr )
  {
    v4[8] = v9[6];
    Str = inet_ntoa(*(struct in_addr *)(v9[6] + 4));
    v5 = strlen(Str);
    v4[11] = v5;
    std::string::assign(a3, Str, v5);
    return 1;
  }
  return v10;
}
