int __cdecl sub_101DF220(char *a1, char *Str)
{
  int result; // eax
  size_t v3; // esi
  int v4; // edi
  bool v5; // sf
  __int128 Src; // [esp+0h] [ebp-1Ch] BYREF
  int v7; // [esp+10h] [ebp-Ch]
  size_t Size; // [esp+14h] [ebp-8h]
  int v9; // [esp+18h] [ebp-4h]

  v7 = 0;
  Size = 0xFFFFFFFF;
  v9 = 0;
  result = sub_10183F40(Str, 58, 0, (int (__cdecl *)(_DWORD, _DWORD, int))sub_101DF190, (int)&Src);
  if ( result != 0 )
  {
    v3 = Size;
    if ( Size == -1 )
    {
      if ( v7 != 16 )
        return 0;
      goto LABEL_20;
    }
    v4 = v7;
    if ( v7 == 16 || v9 > 3 )
      return 0;
    if ( v9 == 3 )
    {
      if ( v7 > 0 )
        return 0;
    }
    else if ( v9 == 2 )
    {
      v5 = (Size & 0x80000000) != 0;
      if ( Size == 0 )
        goto LABEL_17;
      if ( Size != v7 )
        return 0;
    }
    else if ( Size == 0 || Size == v7 )
    {
      return 0;
    }
    v5 = (Size & 0x80000000) != 0;
LABEL_17:
    if ( !v5 )
    {
      memmove(a1, &Src, Size);
      memset(&a1[v3], 0, 16 - v4);
      if ( v7 != Size )
      {
        memmove(&a1[Size - v7 + 16], (char *)&Src + Size, v7 - Size);
        return 1;
      }
      return 1;
    }
LABEL_20:
    *(_OWORD *)a1 = Src;
    return 1;
  }
  return result;
}
