BOOL __cdecl sub_1019BFB0(int a1)
{
  int v1; // ecx
  BOOL result; // eax

  v1 = *(_DWORD *)(a1 + 80);
  result = true;
  if ( v1 != 0 )
  {
    memset((void *)(v1 + a1 + 64), 0, 16 - v1);
    if ( !sub_1019BEC0(a1, (char *)(a1 + 84), a1 + 64)
      || !sub_1019BEC0(a1, (char *)(a1 + 100), a1 + 64)
      || *(_DWORD *)(a1 + 12) != 16 && !sub_1019BEC0(a1, (char *)(a1 + 116), a1 + 64) )
    {
      return false;
    }
  }
  return result;
}
