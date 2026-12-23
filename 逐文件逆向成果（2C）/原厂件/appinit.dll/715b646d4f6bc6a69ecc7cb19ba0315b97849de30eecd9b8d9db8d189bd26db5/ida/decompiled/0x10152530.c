int __cdecl sub_10152530(int a1, int a2, size_t Size, void *Src)
{
  int v4; // esi
  size_t v5; // ecx
  _DWORD *v7; // eax
  int v8; // eax
  size_t v10; // [esp+4h] [ebp-4h] BYREF

  v4 = sub_100F6150(a1);
  if ( a2 == 1 )
    return 1;
  if ( (unsigned int)(a2 - 6) > 1 )
    return -2;
  if ( a2 == 6 )
  {
    v5 = Size;
    v10 = Size;
  }
  else
  {
    v7 = (_DWORD *)sub_100F6140(a1);
    Src = (void *)sub_100F5AC0(v7, &v10);
    v5 = v10;
  }
  if ( Src != nullptr && v5 == 32 && sub_1017D290(v4, Src, 0x20u) != 0 )
  {
    v8 = sub_100F6140(v4);
    sub_10180380(v4 + 16, v8);
    return 1;
  }
  return 0;
}
