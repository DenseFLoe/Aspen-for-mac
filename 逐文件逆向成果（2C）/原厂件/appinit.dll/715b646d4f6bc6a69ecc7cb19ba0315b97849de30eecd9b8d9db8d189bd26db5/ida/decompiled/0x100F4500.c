int __stdcall sub_100F4500(int a1)
{
  int v1; // esi
  int result; // eax

  if ( (*(_BYTE *)(a1 + 16) & 0x10) != 0 )
  {
    v1 = ((int (__stdcall *)(const char *, int, int, _DWORD, int, int, _DWORD))loc_100F34D0)(
           "\\\\.\\SntnlUsb",
           -1073741824,
           3,
           0,
           3,
           128,
           0);
    result = v1 != -1 ? 7168 : 7179;
    *(_WORD *)(a1 + 6) = result;
    if ( (v1 != -1 ? 0xF5 : 0) != 0xF5 )
      goto LABEL_9;
    goto LABEL_7;
  }
  v1 = ((int (__stdcall *)(const char *, _DWORD, _DWORD, _DWORD, int, _DWORD, _DWORD))loc_100F34D0)(
         "\\\\.\\SENTINEL.VXD",
         0,
         0,
         0,
         3,
         0,
         0);
  *(_WORD *)(a1 + 6) = v1 != -1 ? 7168 : 7179;
  if ( (v1 != -1 ? 0xF5 : 0) != 0xF5 )
  {
    v1 = ((int (__stdcall *)(const char *, int, int, _DWORD, int, int, _DWORD))loc_100F34D0)(
           "\\\\.\\SntnlUsb",
           -1073741824,
           3,
           0,
           3,
           128,
           0);
    result = v1 != -1 ? 7168 : 7179;
    *(_WORD *)(a1 + 6) = result;
    if ( (v1 != -1 ? 0xF5 : 0) != 0xF5 )
      goto LABEL_9;
    *(_WORD *)(a1 + 16) |= 0x10u;
LABEL_7:
    sub_100F44B0(v1, a1);
    goto LABEL_8;
  }
  sub_100F4460(v1, a1);
LABEL_8:
  ((void (__stdcall *)(int))loc_100F3950)(v1);
  LOWORD(result) = *(_WORD *)(a1 + 6);
LABEL_9:
  result = (unsigned __int16)result;
  if ( (result & 0xFF00) == 0 )
    return (unsigned __int16)result | 0x1C00;
  return result;
}
