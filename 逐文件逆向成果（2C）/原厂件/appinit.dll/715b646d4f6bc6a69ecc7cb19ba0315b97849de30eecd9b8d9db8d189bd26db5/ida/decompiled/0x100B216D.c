int __cdecl sub_100B216D(_DWORD *a1, int a2, int a3, void *Src, unsigned int a5)
{
  int v6; // ebx
  _BYTE Buf[40]; // [esp+Ch] [ebp-28h] BYREF

  if ( a1 == nullptr || *a1 == 0 || a2 == 0 || a3 == 0 )
    return 3501;
  if ( *(_DWORD *)(a3 + 52) == -1 )
  {
    if ( *(_DWORD *)(a2 + 44) != 0 )
      return 3513;
  }
  else
  {
    *(_DWORD *)(a3 + 52) = *(_DWORD *)(a2 + 44);
  }
  v6 = *(_DWORD *)(a2 + 48);
  if ( v6 < 0 )
    return 3532;
  memset(Buf, 0, sizeof(Buf));
  memmove(&Buf[12], (const void *)(a3 + 36), 0x10u);
  return sub_100B1FAB((int)a1, v6, Buf, Src, a5);
}
