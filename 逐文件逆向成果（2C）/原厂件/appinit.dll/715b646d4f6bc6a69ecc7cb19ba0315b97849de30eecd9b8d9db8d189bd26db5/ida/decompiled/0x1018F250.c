int __cdecl sub_1018F250(int *a1, int a2)
{
  int *v2; // edi
  int v3; // esi
  void *v4; // eax

  if ( sub_10142F80(*a1) == 22 )
  {
    v2 = (int *)a1[1];
    if ( v2 != nullptr )
      v2 = (int *)v2[5];
  }
  else
  {
    sub_100F7360(46, 133, 108, (int)"crypto\\cms\\cms_sd.c", 26);
    v2 = nullptr;
  }
  v3 = 0;
  if ( sub_10147B80((int)v2) <= 0 )
  {
LABEL_8:
    *(_DWORD *)(*(_DWORD *)(a1[1] + 8) + 8) = 0;
    return 1;
  }
  else
  {
    while ( 1 )
    {
      v4 = (void *)sub_10147D40(v2, v3);
      if ( sub_1018F3A0((int)a1, v4, a2) == 0 )
        return 0;
      if ( ++v3 >= sub_10147B80((int)v2) )
        goto LABEL_8;
    }
  }
}
