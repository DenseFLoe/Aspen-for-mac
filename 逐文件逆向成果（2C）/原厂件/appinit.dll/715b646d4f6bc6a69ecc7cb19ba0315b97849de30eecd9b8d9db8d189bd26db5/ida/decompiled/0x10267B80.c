int __stdcall sub_10267B80(_DWORD *a1)
{
  int v2; // eax
  size_t v3; // ebx
  void *v4; // esi
  int v6; // [esp+14h] [ebp+8h]

  v2 = sub_10267B10();
  if ( v2 == 0 )
    return 0;
  v6 = 2 * v2;
  v3 = 2 * v2 + 2;
  v4 = malloc(v3);
  if ( v4 == nullptr )
  {
    *a1 = 0;
    return 0;
  }
  sub_102679A0();
  sub_10267C10(v3, v4);
  if ( sub_102601F0() != 0 )
    sub_1028A6C0(v4, v3);
  *a1 = v4;
  return v6;
}
