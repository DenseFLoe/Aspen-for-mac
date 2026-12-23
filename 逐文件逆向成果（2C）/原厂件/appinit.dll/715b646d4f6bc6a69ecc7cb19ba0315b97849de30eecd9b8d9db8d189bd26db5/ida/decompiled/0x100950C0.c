void __cdecl sub_100950C0(int a1)
{
  int *v1; // esi
  void *v2; // ebx
  int v3; // eax
  void *v4; // edi

  v1 = &dword_1054E29C[8 * a1];
  if ( *v1 != 0 )
  {
    do
    {
      v2 = (void *)*v1;
      v3 = sub_100B5ED0(*v1);
      v4 = (void *)v3;
      if ( v3 == 0 )
        break;
      sub_10094EF0(v3);
      free(v4);
      *v1 = sub_100B5EE0(*v1);
      free(v2);
    }
    while ( *v1 != 0 );
    *v1 = 0;
  }
  else
  {
    *v1 = 0;
  }
}
