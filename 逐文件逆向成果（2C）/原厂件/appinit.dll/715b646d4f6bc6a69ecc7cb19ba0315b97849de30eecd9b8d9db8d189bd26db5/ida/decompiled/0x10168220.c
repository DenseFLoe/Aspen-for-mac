int sub_10168220()
{
  int v0; // esi
  void *v1; // eax
  bool v2; // zf

  v0 = sub_1014AEB0();
  if ( v0 != 0 )
  {
    *(_DWORD *)(v0 + 8) = sub_101533E0((int)&off_103949C0);
    *(_DWORD *)(v0 + 12) = sub_101533E0((int)&off_103949D4);
    v1 = sub_101533E0((int)&off_103949E8);
    v2 = *(_DWORD *)(v0 + 8) == 0;
    *(_DWORD *)(v0 + 36) = v1;
    if ( !v2 && v1 != nullptr && *(_DWORD *)(v0 + 12) != 0 )
      return v0;
    sub_1014AE00((char *)v0);
  }
  return 0;
}
