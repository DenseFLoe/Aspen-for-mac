int __cdecl sub_100B25DC(_DWORD *a1, int a2, int a3, void *Src, unsigned int a5)
{
  _BYTE Buf[40]; // [esp+Ch] [ebp-28h] BYREF

  if ( a1 == nullptr || *a1 == 0 || a2 == 0 || a3 == 0 )
    return 3501;
  if ( *(int *)(a2 + 40) < 0 )
    return 3514;
  if ( *(_DWORD *)(a3 + 52) == -1 && *(int *)(a2 + 44) > 1 )
    return 3513;
  memset(Buf, 0, sizeof(Buf));
  memmove(&Buf[12], (const void *)(a3 + 36), 0x10u);
  return sub_100B1FAB((int)a1, *(_DWORD *)(a2 + 40), Buf, Src, a5);
}
