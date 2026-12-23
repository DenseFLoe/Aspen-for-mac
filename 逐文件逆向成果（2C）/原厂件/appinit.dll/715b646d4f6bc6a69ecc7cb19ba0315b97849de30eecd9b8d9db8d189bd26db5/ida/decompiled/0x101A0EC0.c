int __cdecl sub_101A0EC0(int a1, int a2, void *Src)
{
  int v3; // eax
  void *v4; // ebx
  _DWORD *v5; // edi
  int v7; // eax
  int v8; // esi
  int v9; // [esp-4h] [ebp-14h]
  size_t v10; // [esp-4h] [ebp-14h]

  v3 = sub_10141F70(a1);
  v4 = Src;
  v5 = (_DWORD *)v3;
  if ( Src != nullptr )
  {
    if ( a2 == 0 )
    {
      v10 = *(_DWORD *)(v3 + 716);
      if ( *(_DWORD *)(v3 + 280) != 0 )
        sub_101BE970(v3 + 288, Src, v10);
      else
        memmove(*(void **)(v3 + 712), Src, v10);
      v5[71] = 1;
      v5[181] = 0;
      return 1;
    }
  }
  else if ( a2 == 0 )
  {
    return 1;
  }
  v9 = v3;
  v7 = sub_10141FA0(a1);
  v8 = sub_101C1D30(a2, 8 * v7, v9);
  sub_101BE890(v5 + 72, (int)v5, (int)sub_101C1380);
  if ( v8 >= 0 )
  {
    if ( Src != nullptr || v5[71] != 0 && (v4 = (void *)v5[178]) != nullptr )
    {
      sub_101BE970(v5 + 72, v4, v5[179]);
      v5[71] = 1;
    }
    v5[70] = 1;
    return 1;
  }
  else
  {
    sub_100F7360(6, 176, 176, (int)"crypto\\evp\\e_aria.c", 221);
    return 0;
  }
}
