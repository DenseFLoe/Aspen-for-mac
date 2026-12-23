int __cdecl sub_10199880(int a1, int a2, void *Src, size_t Size)
{
  int result; // eax
  int v5; // edi
  _DWORD *v6; // esi
  int v7; // ebp
  int v8; // eax
  _DWORD *v9; // eax
  int *v10; // eax

  result = a1;
  LOBYTE(v5) = 0;
  v6 = nullptr;
  v7 = 0;
  if ( a1 != 0 )
  {
    if ( (a2 & 0x1000) != 0 )
    {
      v8 = sub_10142F80(*(_DWORD *)a1);
      v9 = (_DWORD *)sub_101B1800(0, Src, Size, a2, v8);
      v6 = v9;
      if ( v9 == nullptr )
      {
        sub_100F7360(11, 138, 13, (int)"crypto\\x509\\x509_att.c", 257);
        return 0;
      }
      v7 = v9[1];
    }
    else if ( Size != -1 )
    {
      v6 = sub_1015D7C0(a2);
      if ( v6 == nullptr || sub_1015D6E0((int)v6, (const char *)Src, Size) == 0 )
        goto LABEL_20;
      v7 = a2;
    }
    if ( a2 == 0 )
    {
      sub_1015D650(v6);
      return 1;
    }
    v10 = (int *)sub_101572F0();
    v5 = (int)v10;
    if ( v10 != nullptr )
    {
      if ( Size != -1 || (a2 & 0x1000) != 0 )
      {
        sub_1015AB00(v10, v7, (int)v6);
        v6 = nullptr;
        goto LABEL_19;
      }
      if ( sub_1015AB40(v10, a2, (int *)Src) != 0 )
      {
LABEL_19:
        if ( sub_10147C10(*(int **)(a1 + 4), v5) != 0 )
          return 1;
      }
    }
LABEL_20:
    sub_100F7360(11, 138, 65, (int)"crypto\\x509\\x509_att.c", 290);
    sub_101572D0(v5);
    sub_1015D650(v6);
    return 0;
  }
  return result;
}
