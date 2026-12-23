void **__cdecl sub_101819E0(void ***a1, LPCRITICAL_SECTION lpCriticalSection, _DWORD *a3, _DWORD *a4)
{
  void **v4; // esi
  unsigned int *v5; // eax
  void **v7; // esi

  sub_10148030(lpCriticalSection);
  v4 = *a1;
  sub_101480B0(lpCriticalSection);
  if ( v4 == nullptr )
  {
    v5 = sub_10181730();
    v4 = (void **)v5;
    if ( v5 == nullptr )
      return nullptr;
    if ( sub_101817B0(v5, a3, a4) == 0 )
    {
      sub_101816E0(v4);
      return nullptr;
    }
    sub_10148030(lpCriticalSection);
    if ( *a1 != nullptr )
    {
      sub_101816E0(v4);
      v7 = *a1;
      sub_101480B0(lpCriticalSection);
      return v7;
    }
    *a1 = v4;
    sub_101480B0(lpCriticalSection);
  }
  return v4;
}
