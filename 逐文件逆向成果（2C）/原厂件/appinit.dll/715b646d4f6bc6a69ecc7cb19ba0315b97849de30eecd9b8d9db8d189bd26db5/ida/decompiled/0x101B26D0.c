int __cdecl sub_101B26D0(_DWORD *a1, int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // esi
  unsigned __int64 v5; // rax
  _DWORD *v6; // ebx
  unsigned int v8; // ebp
  unsigned int v9; // ebx
  int v10; // ecx
  int v11; // ebx
  unsigned int v13; // [esp+14h] [ebp+10h]

  v4 = a3;
  LODWORD(v5) = a4 >> 3;
  v13 = a4 >> 3;
  if ( a3 != 0 )
  {
    v6 = a1;
    while ( 1 )
    {
      v8 = 0;
      if ( (_DWORD)v5 != 0 )
        break;
LABEL_8:
      if ( v4 == 0 )
        return v5;
      sub_101B1C60(v6);
      LODWORD(v5) = v13;
    }
    while ( v4 != 0 )
    {
      LODWORD(v5) = sub_101B1A50(a1[2 * v8], a1[2 * v8 + 1]);
      v9 = v5;
      if ( v4 < 8 )
      {
        do
        {
          *(_BYTE *)a2 = v9;
          v9 = __PAIR64__(HIDWORD(v5), v9) >> 8;
          HIDWORD(v5) >>= 8;
          ++a2;
          --v4;
        }
        while ( v4 != 0 );
        return v5;
      }
      *(_BYTE *)(a2 + 1) = BYTE1(v5);
      v10 = v5 >> 16;
      *(_BYTE *)a2 = v5;
      v11 = v5 >> 24;
      *(_WORD *)(a2 + 4) = WORD2(v5);
      LODWORD(v5) = HIWORD(HIDWORD(v5));
      *(_BYTE *)(a2 + 2) = v10;
      *(_BYTE *)(a2 + 3) = v11;
      *(_BYTE *)(a2 + 6) = BYTE6(v5);
      *(_BYTE *)(a2 + 7) = HIBYTE(v5);
      ++v8;
      a2 += 8;
      v4 -= 8;
      if ( v8 >= v13 )
      {
        v6 = a1;
        goto LABEL_8;
      }
    }
  }
  return v5;
}
