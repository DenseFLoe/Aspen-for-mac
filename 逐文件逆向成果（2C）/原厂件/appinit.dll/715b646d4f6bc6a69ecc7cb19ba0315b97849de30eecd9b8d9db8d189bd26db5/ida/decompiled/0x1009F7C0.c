void __cdecl sub_1009F7C0(int a1)
{
  void *v1; // edi
  void *v2; // eax

  if ( *(_DWORD *)(a1 + 3332) != 0 )
  {
    do
    {
      v1 = *(void **)(a1 + 3332);
      v2 = (void *)sub_100B5ED0(v1);
      if ( v2 == nullptr )
        break;
      free(v2);
      *(_DWORD *)(a1 + 3332) = sub_100B5EE0(*(_DWORD *)(a1 + 3332));
      free(v1);
    }
    while ( *(_DWORD *)(a1 + 3332) != 0 );
    *(_DWORD *)(a1 + 3332) = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 3332) = 0;
  }
}
