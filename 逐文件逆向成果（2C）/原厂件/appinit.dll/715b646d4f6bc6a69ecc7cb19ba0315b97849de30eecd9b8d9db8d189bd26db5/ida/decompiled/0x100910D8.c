int __cdecl sub_100910D8(char **a1, int *a2, int a3, int a4, int a5)
{
  int result; // eax
  int v7; // ebp
  int v8; // ebx
  int v9; // esi
  int v10; // esi
  int v11; // esi
  void *v12; // [esp+Ch] [ebp-24h]
  _BYTE Src[32]; // [esp+10h] [ebp-20h] BYREF
  char *v14; // [esp+34h] [ebp+4h]

  if ( a1 != nullptr && a2 != nullptr && a3 != 0 )
  {
    v12 = a1 + 7;
    result = sub_100B2021(*a1, a1 + 3, 16, *(_DWORD *)(*a2 + 8), 1, 0, a1 + 7);
    if ( result != 0 )
      return result;
    v7 = a4 + 2 * (*(_DWORD *)(*a2 + 4) - 1);
    if ( a5 == 0
      && *(v14 = (char *)&unk_10524B30 + 64 * v7) != 0
      && sub_10092BEF(*(_DWORD *)(*a2 + 8), (char *)&unk_10524B30 + 64 * v7, a3 + (a4 << 6)) == 1 )
    {
      v8 = sub_100B2C99((int)(a1 + 7), *a2, a1 + 21, 0);
      if ( v8 == 0 )
      {
        memmove(Src, v14, 0x20u);
LABEL_12:
        v9 = 2 * (sub_10092BEF(*(_DWORD *)(*a2 + 8), Src, a3) == 1);
        if ( sub_10092BEF(*(_DWORD *)(*a2 + 8), Src, a3 + 64) == 1 )
          ++v9;
        if ( v9 == 3 )
        {
          v8 = 0;
          memmove((char *)&unk_10524B30 + 64 * v7, Src, 0x20u);
        }
        else
        {
          v10 = 2 * v9;
          if ( sub_10092BEF(*(_DWORD *)(*a2 + 8), Src, a3 + 128) == 1 )
            ++v10;
          v11 = 2 * v10;
          if ( sub_10092BEF(*(_DWORD *)(*a2 + 8), Src, a3 + 192) == 1 )
            ++v11;
          v8 = (v11 != 0) + 3601;
        }
      }
    }
    else
    {
      v8 = sub_100B1CC2((int)(a1 + 7), *a2, a1 + 21, 1);
      if ( v8 == 0 )
      {
        memmove(Src, a1 + 21, 0x20u);
        goto LABEL_12;
      }
    }
    sub_100B275B(v12);
    return v8;
  }
  return 3501;
}
