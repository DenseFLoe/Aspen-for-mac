int __cdecl sub_10082328(const char *Src, int a2)
{
  if ( a2 == 0 )
    return 2501;
  if ( Src != nullptr )
    sub_100029F6((void *)(a2 + 64), Src, 18);
  else
    *(_BYTE *)(a2 + 64) = 0;
  return 0;
}
