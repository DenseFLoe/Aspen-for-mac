int __cdecl sub_100317C2(int a1, int a2, int a3, int a4)
{
  int v4; // esi
  int result; // eax
  int v6; // ebx
  _DWORD *v7; // eax
  _DWORD *v8; // edi

  v4 = *(_DWORD *)(a1 + 340);
  result = sub_1003182B(v4 + 80, a2, a3, a4);
  v6 = result;
  if ( result != 0 )
  {
    v7 = (_DWORD *)sub_10032FF7(v4 + 20, result, 0x18u);
    v8 = v7;
    if ( v7 != nullptr )
    {
      if ( *v7 != v6 )
      {
        *(_DWORD *)(v4 + 92) = *(_DWORD *)(v4 + 96);
        return (int)v8;
      }
      *(_DWORD *)(v4 + 96) = *(_DWORD *)(v4 + 92);
      if ( sub_10032BD8(a1, v7) != 0 )
        return (int)v8;
    }
    return 0;
  }
  return result;
}
