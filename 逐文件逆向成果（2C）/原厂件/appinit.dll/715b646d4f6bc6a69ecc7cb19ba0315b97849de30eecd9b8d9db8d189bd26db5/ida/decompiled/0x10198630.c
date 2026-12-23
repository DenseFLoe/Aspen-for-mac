void __cdecl sub_10198630(int *a1)
{
  int v1; // esi

  if ( a1 != nullptr )
  {
    v1 = *a1;
    if ( *a1 != 0 )
    {
      sub_1018A800(*(_DWORD **)(v1 + 8));
      sub_10147BB0(*(void **)v1, (void (__cdecl *)(_DWORD))sub_101986E0);
      sub_100F4610(*(void **)(v1 + 12));
      sub_100F4610((void *)v1);
      *a1 = 0;
    }
  }
}
