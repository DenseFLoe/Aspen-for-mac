int __cdecl sub_10155290(int *a1, int a2, int a3)
{
  _DWORD *v3; // eax
  int v5; // esi

  if ( *a1 != 0 || (v3 = sub_10147B00(), *a1 = (int)v3, v3 != nullptr) )
  {
    v5 = sub_10147B80(*a1);
    if ( v5 > a2 )
    {
LABEL_7:
      sub_10147C60((int *)*a1, a2, a3);
      return 1;
    }
    else
    {
      while ( sub_10147C10((int *)*a1, 0) != 0 )
      {
        if ( ++v5 > a2 )
          goto LABEL_7;
      }
      sub_100F7360(15, 102, 65, (int)"crypto\\ex_data.c", 382);
      return 0;
    }
  }
  else
  {
    sub_100F7360(15, 102, 65, (int)"crypto\\ex_data.c", 375);
    return 0;
  }
}
