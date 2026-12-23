int __cdecl sub_100B2929(int a1, int a2, char *DstBuf, unsigned int a4)
{
  if ( a1 != 0 && DstBuf != nullptr && a4 >= 0x28 && a4 - 40 >= *(_DWORD *)(a1 + 52) )
    return sub_100B265C(a1, a2, DstBuf, DstBuf + 40, a4 - 40);
  else
    return 3501;
}
