int __cdecl VLSmachineIDToLockCodeEx(const void *a1, int a2, void *a3, int a4)
{
  int v5; // esi
  char Src[104]; // [esp+0h] [ebp-68h] BYREF

  if ( sub_10014664(1) != 0 )
    return 133;
  sub_100149D8(2, off_103ECD44[0], 106, "( %p, %lu, %p, %ld )", a1, a2, a3, a4);
  if ( a3 != nullptr && a4 >= 17 && a1 != nullptr )
  {
    memset(Src, 0, 0x65u);
    v5 = sub_10005C53(a1, a2, 1, Src);
    if ( v5 == 0 )
      sub_100029F6(a3, Src, 101);
  }
  else
  {
    v5 = 11;
  }
  if ( dword_104F6D8C != 0 )
    v5 = -939519993;
  sub_100149D8(2, off_103ECD44[0], 131, "Returning with status code %d", v5);
  sub_10014704(1);
  return v5;
}
