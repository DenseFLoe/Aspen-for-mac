int __cdecl sub_101E9F40(int **a1, int a2, const char *Src, size_t Size)
{
  _DWORD *v4; // ebx
  signed int v5; // esi
  int *v7; // edi
  int *v8; // eax

  LOBYTE(v4) = 0;
  if ( a1 != nullptr && a2 != 0 && Src != nullptr )
  {
    v5 = Size;
    if ( Size == -1 )
      v5 = strlen(Src);
    if ( v5 > 64 )
    {
      sub_100F7360(34, 126, 132, (int)"crypto\\x509v3\\v3_sxnet.c", 150);
      return 0;
    }
    v7 = *a1;
    if ( *a1 == nullptr )
    {
      v8 = (int *)sub_10157D30((int)&unk_103BCD24);
      v7 = v8;
      if ( v8 == nullptr || sub_10189BC0(*v8, 0) == 0 )
      {
LABEL_20:
        sub_100F7360(34, 126, 65, (int)"crypto\\x509v3\\v3_sxnet.c", 179);
        sub_101582E0((char)v4, (int)&unk_103BCCE0);
        sub_101582E0((char)v7, (int)&unk_103BCD24);
        *a1 = nullptr;
        return 0;
      }
      *a1 = v7;
    }
    if ( sub_101EA0D0(v7, a2) != 0 )
    {
      sub_100F7360(34, 126, 133, (int)"crypto\\x509v3\\v3_sxnet.c", 162);
      return 0;
    }
    v4 = (_DWORD *)sub_10157D30((int)&unk_103BCCE0);
    if ( v4 != nullptr )
    {
      if ( v5 == -1 )
        v5 = strlen(Src);
      if ( sub_1017D290(v4[1], Src, v5) != 0 && sub_10147C10((int *)v7[1], (int)v4) != 0 )
      {
        *v4 = a2;
        return 1;
      }
    }
    goto LABEL_20;
  }
  sub_100F7360(34, 126, 107, (int)"crypto\\x509v3\\v3_sxnet.c", 144);
  return 0;
}
