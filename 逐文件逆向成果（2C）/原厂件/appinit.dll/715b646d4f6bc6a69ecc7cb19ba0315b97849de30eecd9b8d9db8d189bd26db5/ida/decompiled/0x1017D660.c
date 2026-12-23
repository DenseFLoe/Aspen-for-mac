BOOL __cdecl sub_1017D660(_DWORD *a1, void *Src, int Size, _DWORD *a4, void *a5)
{
  _DWORD *v5; // edi
  int v6; // eax
  int v7; // eax
  _DWORD *v8; // ebp
  int i; // ecx
  int j; // ecx
  BOOL v12; // ebx
  int v13; // [esp+10h] [ebp-94h]
  _BYTE v14[144]; // [esp+14h] [ebp-90h] BYREF

  v5 = a4;
  v6 = 0;
  v13 = 0;
  if ( a4 != nullptr )
  {
    if ( a4 != (_DWORD *)*a1 && (Src == nullptr || Size < 0) )
      return false;
    v6 = 1;
    v13 = 1;
    *a1 = a4;
  }
  else
  {
    v5 = (_DWORD *)*a1;
    if ( *a1 == 0 )
      return false;
  }
  if ( Src == nullptr )
  {
    if ( v6 == 0 )
      goto LABEL_27;
    goto LABEL_19;
  }
  v13 = 1;
  v7 = sub_101424B0((int)v5);
  if ( v7 > 144 )
    return false;
  if ( v7 < Size )
  {
    if ( sub_100F4A90(a1[1], v5, a5) == 0 )
      return false;
    if ( sub_100F4C40(a1[1]) == 0 )
      return false;
    v8 = a1 + 4;
    if ( sub_100F49F0((void **)a1[1], (int)(a1 + 5), a1 + 4) == 0 )
      return false;
    goto LABEL_16;
  }
  if ( (unsigned int)Size > 0x90 )
    return false;
  memmove(a1 + 5, Src, Size);
  v8 = a1 + 4;
  a1[4] = Size;
LABEL_16:
  if ( *v8 != 144 )
    memset((char *)a1 + *v8 + 20, 0, 144 - *v8);
LABEL_19:
  for ( i = 0; i < 144; ++i )
    v14[i] = *((_BYTE *)a1 + i + 20) ^ 0x36;
  if ( sub_100F4A90(a1[2], v5, a5) != 0 )
  {
    sub_101424B0((int)v5);
    if ( sub_100F4C40(a1[2]) != 0 )
    {
      for ( j = 0; j < 144; ++j )
        v14[j] = *((_BYTE *)a1 + j + 20) ^ 0x5C;
      if ( sub_100F4A90(a1[3], v5, a5) != 0 )
      {
        sub_101424B0((int)v5);
        if ( sub_100F4C40(a1[3]) != 0 )
        {
LABEL_27:
          v12 = sub_100F4C50((void *)a1[1], a1[2]) != 0;
LABEL_29:
          if ( v13 != 0 )
            sub_10141B90(v14, 0x90u);
          return v12;
        }
      }
    }
  }
  v12 = false;
  goto LABEL_29;
}
