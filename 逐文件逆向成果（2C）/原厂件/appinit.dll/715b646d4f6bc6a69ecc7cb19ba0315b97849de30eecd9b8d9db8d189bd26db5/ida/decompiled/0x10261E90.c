int sub_10261E90()
{
  int (__stdcall *v0)(_DWORD *); // esi
  _DWORD v2[39]; // [esp+4h] [ebp-A0h] BYREF

  v0 = (int (__stdcall *)(_DWORD *))sub_10274720();
  if ( v0 != nullptr && (memset(&v2[1], 0, 0x98u), v2[0] = 156, v0(v2) != 0) )
    return LOWORD(v2[37]);
  else
    return -1;
}
