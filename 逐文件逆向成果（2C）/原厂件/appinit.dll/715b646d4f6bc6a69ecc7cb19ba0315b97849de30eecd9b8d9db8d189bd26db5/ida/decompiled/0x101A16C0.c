int __cdecl sub_101A16C0(int a1, int a2, size_t Size, _DWORD *Src)
{
  _DWORD *v4; // edi
  int v6; // eax
  __int16 v7; // si
  unsigned __int16 v8; // ax
  char v9; // ah
  size_t v10; // ecx
  size_t v11; // esi
  void *v12; // eax
  int v13; // eax
  _DWORD *v14; // ecx
  __int16 v15; // [esp+Ch] [ebp-4h]
  unsigned __int16 v16; // [esp+18h] [ebp+8h]

  v4 = (_DWORD *)sub_10141F70(a1);
  switch ( a2 )
  {
    case 0:
      v4[70] = 0;
      v4[71] = 0;
      v4[74] = 8;
      v4[75] = 12;
      v4[72] = 0;
      v4[73] = 0;
      v4[76] = -1;
      return 1;
    case 8:
      v13 = sub_10141F70((int)Src);
      v14 = (_DWORD *)v4[89];
      if ( v14 != nullptr )
      {
        if ( v14 != v4 )
          return 0;
        *(_DWORD *)(v13 + 356) = v13;
      }
      return 1;
    case 9:
      v10 = 15 - Size;
      goto LABEL_14;
    case 16:
      if ( sub_100F6140(a1) == 0 || v4[72] == 0 || sub_101BFCB0((int)(v4 + 78), Src, Size) == 0 )
        return 0;
      v4[72] = 0;
      v4[71] = 0;
      v4[73] = 0;
      return 1;
    case 17:
      if ( (Size & 1) != 0 || Size - 4 > 0xC )
        return 0;
      if ( sub_100F6140(a1) != 0 )
      {
        if ( Src != nullptr )
          return 0;
        v11 = Size;
      }
      else
      {
        v11 = Size;
        if ( Src != nullptr )
        {
          v4[72] = 1;
          v12 = (void *)sub_10141F60(a1);
          memmove(v12, Src, Size);
          v4[75] = Size;
          return 1;
        }
      }
      v4[75] = v11;
      return 1;
    case 18:
      if ( Size != 4 )
        return 0;
      *(_DWORD *)sub_10141F90(a1) = *Src;
      return 1;
    case 20:
      v10 = Size;
LABEL_14:
      if ( v10 - 2 > 6 )
        return 0;
      v4[74] = v10;
      return 1;
    case 22:
      if ( Size != 13 )
        return 0;
      v6 = sub_10141F60(a1);
      *(_QWORD *)v6 = *(_QWORD *)Src;
      *(_DWORD *)(v6 + 8) = Src[2];
      *(_BYTE *)(v6 + 12) = *((_BYTE *)Src + 12);
      v4[76] = 13;
      v7 = *(unsigned __int8 *)(sub_10141F60(a1) + 11) << 8;
      v8 = v7 | *(unsigned __int8 *)(sub_10141F60(a1) + 12);
      if ( v8 < 8u )
        return 0;
      v15 = v8 - 8;
      v16 = v8 - 8;
      if ( sub_100F6140(a1) != 0 )
      {
        v9 = HIBYTE(v15);
        goto LABEL_9;
      }
      if ( v16 >= (int)v4[75] )
      {
        v16 -= *((_WORD *)v4 + 150);
        v9 = HIBYTE(v16);
LABEL_9:
        *(_BYTE *)(sub_10141F60(a1) + 11) = v9;
        *(_BYTE *)(sub_10141F60(a1) + 12) = v16;
        return v4[75];
      }
      return 0;
    default:
      return -1;
  }
}
