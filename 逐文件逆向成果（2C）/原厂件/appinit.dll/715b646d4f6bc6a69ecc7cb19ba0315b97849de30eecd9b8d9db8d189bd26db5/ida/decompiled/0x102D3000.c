int __stdcall sub_102D3000(void *Buf1, _DWORD *a2)
{
  if ( memcmp(Buf1, off_103D7108, 0x10u) != 0 )
    return 0;
  *a2 = 0;
  return 1;
}
