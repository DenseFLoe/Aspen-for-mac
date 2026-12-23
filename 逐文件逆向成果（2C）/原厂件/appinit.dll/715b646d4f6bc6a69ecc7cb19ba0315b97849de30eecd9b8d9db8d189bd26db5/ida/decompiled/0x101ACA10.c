int __cdecl sub_101ACA10(_DWORD *a1, int a2, int a3, void **a4)
{
  int result; // eax
  void **v5; // esi
  int v6; // [esp+8h] [ebp-18h]
  _DWORD *v7; // [esp+Ch] [ebp-14h]
  _DWORD *v8; // [esp+10h] [ebp-10h]
  _DWORD *v9; // [esp+14h] [ebp-Ch]
  void **Block; // [esp+18h] [ebp-8h]
  _DWORD *v11; // [esp+1Ch] [ebp-4h]

  Block = nullptr;
  v6 = -1;
  if ( sub_10165450(a1, (_DWORD *)a2) != 0 )
    return sub_10165450(a1, (_DWORD *)a3) == 0;
  if ( sub_10165450(a1, (_DWORD *)a3) != 0 )
    return 1;
  if ( *(_DWORD *)(a2 + 20) != 0 && *(_DWORD *)(a3 + 20) != 0 )
  {
    if ( sub_10153220(*(_DWORD **)(a2 + 8), *(_DWORD **)(a3 + 8)) != 0 )
      return 1;
    result = sub_10153220(*(_DWORD **)(a2 + 12), *(_DWORD **)(a3 + 12));
    if ( result != 0 )
      return 1;
  }
  else
  {
    v5 = a4;
    if ( a4 != nullptr || (Block = (void **)sub_10163ED0(), v5 = Block, Block != nullptr) )
    {
      sub_10163F60(v5);
      v8 = (_DWORD *)sub_10163E60(v5);
      v9 = (_DWORD *)sub_10163E60(v5);
      v7 = (_DWORD *)sub_10163E60(v5);
      v11 = (_DWORD *)sub_10163E60(v5);
      if ( v11 != nullptr
        && sub_10165320(a1, (_DWORD *)a2, (int)v8, (int)v9, (int)v5) != 0
        && sub_10165320(a1, (_DWORD *)a3, (int)v7, (int)v11, (int)v5) != 0 )
      {
        if ( sub_10153220(v8, v7) != 0 || (v6 = 0, sub_10153220(v9, v11) != 0) )
          v6 = 1;
      }
      sub_10163DE0(v5);
      sub_10163E20(Block);
      return v6;
    }
    else
    {
      return -1;
    }
  }
  return result;
}
