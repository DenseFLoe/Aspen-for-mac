void *__cdecl sub_100016A8(void *Src, void *a2)
{
  if ( Src != nullptr )
    return memmove(a2, Src, 0x24u);
  else
    return memset(a2, 0, 0x24u);
}
