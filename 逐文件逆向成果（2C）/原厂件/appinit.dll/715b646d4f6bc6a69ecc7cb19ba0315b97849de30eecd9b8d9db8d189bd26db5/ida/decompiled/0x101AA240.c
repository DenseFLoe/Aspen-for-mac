int __cdecl sub_101AA240(int a1, const char *Src, size_t Size)
{
  int v3; // eax
  void *v4; // eax
  int v6; // eax
  int v7; // esi
  int v8; // eax

  if ( Src != nullptr )
  {
    if ( a1 != 0
      && (*(_DWORD *)(a1 + 196) != 0 || (v6 = sub_10157D30((int)&unk_103AFA34), *(_DWORD *)(a1 + 196) = v6, v6 != 0))
      && (v7 = *(_DWORD *)(a1 + 196)) != 0
      && (*(_DWORD *)(v7 + 12) != 0 || (v8 = sub_10157290(), *(_DWORD *)(v7 + 12) = v8, v8 != 0)) )
    {
      return sub_1015D6E0(*(_DWORD *)(v7 + 12), Src, Size);
    }
    else
    {
      return 0;
    }
  }
  else
  {
    if ( a1 != 0 )
    {
      v3 = *(_DWORD *)(a1 + 196);
      if ( v3 != 0 )
      {
        v4 = *(void **)(v3 + 12);
        if ( v4 != nullptr )
        {
          sub_10157180(v4);
          *(_DWORD *)(*(_DWORD *)(a1 + 196) + 12) = 0;
        }
      }
    }
    return 1;
  }
}
