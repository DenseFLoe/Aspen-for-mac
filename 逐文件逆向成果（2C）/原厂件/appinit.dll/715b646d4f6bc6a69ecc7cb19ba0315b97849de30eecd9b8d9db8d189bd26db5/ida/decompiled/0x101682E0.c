int sub_101682E0()
{
  int v0; // esi
  void *v1; // eax
  bool v2; // zf

  v0 = sub_1014AEB0();
  if ( v0 != 0 )
  {
    *(_DWORD *)(v0 + 8) = sub_101533E0((int)&off_10394A38);
    *(_DWORD *)(v0 + 12) = sub_101533E0((int)&off_10394A4C);
    v1 = sub_101533E0((int)&off_10394A60);
    v2 = *(_DWORD *)(v0 + 8) == 0;
    *(_DWORD *)(v0 + 36) = v1;
    if ( !v2 && v1 != nullptr && *(_DWORD *)(v0 + 12) != 0 )
      return v0;
    sub_1014AE00((char *)v0);
  }
  return 0;
}
