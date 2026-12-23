int *__cdecl sub_101DCBF0(int *a1, int Src, _BYTE *a3)
{
  char v3; // cl
  signed int v4; // ebp
  int v5; // edi
  _DWORD **v6; // eax
  _DWORD *v7; // ecx
  int v8; // ecx
  int v9; // eax
  int *v10; // esi
  int v11; // eax
  int v12; // eax

  v3 = Src;
  LOBYTE(Src) = BYTE1(Src);
  BYTE1(Src) = v3;
  if ( a3 != nullptr )
  {
    BYTE2(Src) = *a3;
    v4 = 3;
  }
  else
  {
    v4 = 2;
  }
  v5 = 0;
  if ( sub_10147B80((int)a1) <= 0 )
  {
LABEL_10:
    v9 = sub_10157D30((int)&unk_103B8FD0);
    v10 = (int *)v9;
    if ( v9 != 0
      && (*(_DWORD *)(v9 + 4) != 0 || (v11 = sub_10157D30((int)&unk_103B8F8C), v10[1] = v11, v11 != 0))
      && (*v10 != 0 || (v12 = sub_10157290(), *v10 = v12, v12 != 0))
      && sub_1017D290(*v10, (const char *)&Src, v4) != 0
      && sub_10147C10(a1, (int)v10) != 0 )
    {
      return v10;
    }
    else
    {
      sub_101582E0((char)v10, (int)&unk_103B8FD0);
      return nullptr;
    }
  }
  else
  {
    while ( 1 )
    {
      v6 = (_DWORD **)sub_10147D40(a1, v5);
      v7 = *v6;
      a3 = v6;
      if ( *v7 == v4 )
      {
        v8 = v7[2];
        if ( *(_WORD *)v8 == (_WORD)Src && (v4 == 2 || *(_BYTE *)(v8 + 2) == BYTE2(Src)) )
          return (int *)a3;
      }
      if ( ++v5 >= sub_10147B80((int)a1) )
        goto LABEL_10;
    }
  }
}
