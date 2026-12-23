int __thiscall sub_10218A30(void *this, _DWORD *a2)
{
  memmove(this, a2, 0x18u);
  a2[4] = 0;
  a2[5] = 15;
  *(_BYTE *)a2 = 0;
  return 0;
}
