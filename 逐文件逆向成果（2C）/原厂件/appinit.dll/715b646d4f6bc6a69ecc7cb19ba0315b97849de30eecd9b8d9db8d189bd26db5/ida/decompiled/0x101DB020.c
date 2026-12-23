int __cdecl sub_101DB020(int a1, int a2, int a3, int a4)
{
  int v4; // esi
  int result; // eax
  int v6; // eax
  int v7; // edi
  void **v8; // eax

  v4 = a1;
  if ( a1 == 0 )
    return 0;
  if ( a2 != 0 )
  {
    if ( a2 != 1 )
      return 0;
    v4 = a1 + 4;
  }
  if ( *(_DWORD *)v4 != 0 )
  {
    if ( **(_DWORD **)v4 == 0 )
      return 0;
  }
  else
  {
    v6 = sub_10157D30((int)&unk_103B8D58);
    *(_DWORD *)v4 = v6;
    if ( v6 == 0 )
      return 0;
    *(_DWORD *)(*(_DWORD *)v4 + 4) = sub_10147AD0((int)sub_101DA9C0);
    if ( *(_DWORD *)(*(_DWORD *)v4 + 4) == 0 )
      return 0;
    **(_DWORD **)v4 = 1;
  }
  result = sub_10157D30((int)&unk_103B8D14);
  v7 = result;
  if ( result != 0 )
  {
    if ( a4 != 0 )
    {
      *(_DWORD *)result = 1;
      v8 = (void **)sub_10157D30((int)&unk_103B8CD0);
      *(_DWORD *)(v7 + 4) = v8;
      if ( v8 == nullptr )
      {
LABEL_18:
        sub_101582E0(v7, (int)&unk_103B8D14);
        return 0;
      }
      sub_10157180(*v8);
      **(_DWORD **)(v7 + 4) = a3;
      sub_10157180(*(void **)(*(_DWORD *)(v7 + 4) + 4));
      *(_DWORD *)(*(_DWORD *)(v7 + 4) + 4) = a4;
    }
    else
    {
      *(_DWORD *)result = 0;
      *(_DWORD *)(result + 4) = a3;
    }
    if ( sub_10147C10(*(int **)(*(_DWORD *)v4 + 4), v7) != 0 )
      return 1;
    goto LABEL_18;
  }
  return result;
}
