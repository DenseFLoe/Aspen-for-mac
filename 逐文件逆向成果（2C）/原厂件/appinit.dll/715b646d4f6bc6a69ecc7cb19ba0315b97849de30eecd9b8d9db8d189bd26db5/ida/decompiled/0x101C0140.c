unsigned int __cdecl sub_101C0140(
        int a1,
        int a2,
        _DWORD *a3,
        int a4,
        size_t Size,
        void (__cdecl *a6)(int, _DWORD *, int))
{
  size_t v7; // ebp
  void *v8; // edi
  int v9; // eax
  unsigned int v10; // esi
  int v13; // [esp+8h] [ebp-18h] BYREF
  int v14; // [esp+Ch] [ebp-14h]
  _DWORD v15[4]; // [esp+10h] [ebp-10h] BYREF
  size_t Sizea; // [esp+34h] [ebp+14h]

  v7 = Size >> 3;
  if ( (Size & 7) == 0 && Size - 16 <= 0x7FFFFFEF )
  {
    if ( Size == 16 )
    {
      a6(a4, v15, a1);
      v8 = a3;
      v13 = v15[0];
      v14 = v15[1];
      *a3 = v15[2];
      a3[1] = v15[3];
      Sizea = 8;
      sub_10141B90(v15, 0x10u);
    }
    else
    {
      v8 = a3;
      Sizea = Size - 8;
      if ( Sizea != sub_101C0490(a1, (int)&v13, a3, a4, Size, (int)a6) )
      {
LABEL_14:
        sub_10141B90(v8, Size);
        return 0;
      }
    }
    if ( a2 != 0 )
      v9 = sub_10141BB0(&v13, a2, 4);
    else
      v9 = sub_10141BB0(&v13, (int)&dword_103B54F8, 4);
    if ( v9 == 0 )
    {
      v10 = HIBYTE(v14) | ((BYTE2(v14) | ((BYTE1(v14) | ((unsigned __int8)v14 << 8)) << 8)) << 8);
      if ( 8 * v7 - 16 < v10
        && v10 <= 8 * v7 - 8
        && sub_10141BB0((_BYTE *)v8 + v10, (int)&unk_1053E4A8, Sizea - v10) == 0 )
      {
        return v10;
      }
    }
    goto LABEL_14;
  }
  return 0;
}
