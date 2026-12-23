int __cdecl sub_1004AE01(int a1, int a2)
{
  int v2; // eax
  int *v3; // eax
  int v4; // edx
  int *v5; // edi
  char *v6; // ecx

  v2 = (int)*(&dword_1054F360 + a1);
  if ( v2 != 0 )
  {
    v3 = *(int **)(v2 + 8080);
    if ( v3 != nullptr )
    {
      do
      {
        v4 = *v3;
        v5 = (int *)v3[15];
        if ( *(_DWORD *)(*v3 + 100) == -1 )
        {
          v6 = (char *)Default;
          if ( *(_DWORD *)(v4 + 136) != 0 )
            v6 = *(char **)(v4 + 136);
          sub_10049CA7(v4, a1, v6, a2, nullptr);
        }
        v3 = v5;
      }
      while ( v5 != nullptr );
    }
  }
  return 0;
}
