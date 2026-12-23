int __cdecl sub_10154A90(int *a1)
{
  char *v2; // ebx
  char *v3; // ebp
  int result; // eax
  char *v5; // edx
  int v6; // ecx
  char *v7; // edi
  int i; // esi
  unsigned int v9; // [esp+14h] [ebp+4h]

  v2 = (char *)a1[5];
  v3 = (char *)a1[4];
  v9 = a1[6];
  if ( (unsigned int)(v2 + 1) < v9 )
  {
    a1[5] = (int)(v2 + 1);
  }
  else
  {
    result = (int)sub_100F4630((void *)*a1, 8 * (_DWORD)v3, (int)"crypto\\lhash\\lhash.c", 225);
    if ( result == 0 )
    {
      ++a1[23];
      return result;
    }
    *a1 = result;
    memset((void *)(result + 4 * (_DWORD)v3), 0, 4 * (_DWORD)v3);
    ++a1[11];
    a1[6] = (int)v3;
    a1[4] = 2 * (_DWORD)v3;
    a1[5] = 0;
  }
  v5 = (char *)*a1;
  ++a1[3];
  ++a1[10];
  v6 = (int)&v5[4 * (_DWORD)v2];
  v7 = &v5[4 * (_DWORD)&v2[v9]];
  *(_DWORD *)v7 = 0;
  for ( i = *(_DWORD *)v6; *(_DWORD *)v6 != 0; i = *(_DWORD *)v6 )
  {
    if ( (char *)(*(_DWORD *)(i + 8) % (unsigned int)v3) == v2 )
    {
      v6 = *(_DWORD *)v6 + 4;
    }
    else
    {
      *(_DWORD *)v6 = *(_DWORD *)(*(_DWORD *)v6 + 4);
      *(_DWORD *)(i + 4) = *(_DWORD *)v7;
      *(_DWORD *)v7 = i;
    }
  }
  return 1;
}
