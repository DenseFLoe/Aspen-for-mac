int __cdecl sub_101D89D0(int a1, int **a2, int a3)
{
  void *v3; // ebx
  BOOL v4; // edi
  int v6; // esi
  _DWORD *v7; // esi
  int v8; // esi
  char *v9; // edx
  size_t v10; // ecx
  bool v11; // cf
  size_t Size; // [esp+8h] [ebp-44h] BYREF
  char Src[64]; // [esp+Ch] [ebp-40h] BYREF

  v3 = sub_100F4DE0();
  v4 = false;
  if ( v3 == nullptr )
  {
    sub_100F7360(46, 117, 65, (int)"crypto\\cms\\cms_dd.c", 64);
    sub_100F4DC0(nullptr);
    return 0;
  }
  v6 = *(_DWORD *)(a1 + 4);
  if ( sub_101A77D0(v3, a2, *(_DWORD **)(v6 + 4)) != 0 && sub_100F49F0((void **)v3, (int)Src, &Size) > 0 )
  {
    if ( a3 != 0 )
    {
      v7 = *(_DWORD **)(v6 + 12);
      if ( Size != *v7 )
      {
        sub_100F7360(46, 117, 121, (int)"crypto\\cms\\cms_dd.c", 79);
        sub_100F4DC0(v3);
        return 0;
      }
      v8 = v7[2];
      v9 = Src;
      v10 = Size - 4;
      if ( Size < 4 )
      {
LABEL_11:
        if ( v10 == -4 )
        {
LABEL_20:
          sub_100F4DC0(v3);
          return 1;
        }
      }
      else
      {
        while ( *(_DWORD *)v9 == *(_DWORD *)v8 )
        {
          v9 += 4;
          v8 += 4;
          v11 = v10 < 4;
          v10 -= 4;
          if ( v11 )
            goto LABEL_11;
        }
      }
      if ( *v9 != *(_BYTE *)v8
        || v10 != -3
        && (v9[1] != *(_BYTE *)(v8 + 1)
         || v10 != -2 && (v9[2] != *(_BYTE *)(v8 + 2) || v10 != -1 && v9[3] != *(_BYTE *)(v8 + 3))) )
      {
        sub_100F7360(46, 117, 158, (int)"crypto\\cms\\cms_dd.c", 85);
        sub_100F4DC0(v3);
        return 0;
      }
      goto LABEL_20;
    }
    v4 = sub_1015D6E0(*(_DWORD *)(v6 + 12), Src, Size) != 0;
  }
  sub_100F4DC0(v3);
  return v4;
}
