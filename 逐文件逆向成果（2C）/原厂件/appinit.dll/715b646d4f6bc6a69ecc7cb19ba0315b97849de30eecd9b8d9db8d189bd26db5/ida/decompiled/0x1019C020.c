BOOL __cdecl sub_1019C020(int a1)
{
  BOOL result; // eax

  memset((void *)(a1 + 84), 0, 0x30u);
  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0;
  result = false;
  if ( sub_1019BEC0(a1, (char *)(a1 + 84), a1 + 64) )
  {
    *(_BYTE *)(a1 + 67) = 1;
    if ( sub_1019BEC0(a1, (char *)(a1 + 100), a1 + 64) )
    {
      if ( *(_DWORD *)(a1 + 12) == 16 )
        return true;
      *(_BYTE *)(a1 + 67) = 2;
      if ( sub_1019BEC0(a1, (char *)(a1 + 116), a1 + 64) )
        return true;
    }
  }
  return result;
}
