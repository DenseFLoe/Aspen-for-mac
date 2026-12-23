void __cdecl sub_100225B3(void **a1, int a2)
{
  void *v2; // esi
  _DWORD *v3; // ebx
  void *v4; // eax

  v2 = *a1;
  v3 = *a1;
  while ( v2 != nullptr )
  {
    if ( sub_10022532((int)v2) == a2 )
    {
      v4 = (void *)sub_100225FE(v2);
      if ( *a1 == v2 )
        *a1 = v4;
      else
        v3[1] = v4;
      free(v2);
      return;
    }
    v3 = v2;
    v2 = (void *)sub_100225FE(v2);
  }
}
