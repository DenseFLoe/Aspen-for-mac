int __stdcall sub_10296E50(unsigned __int8 *Src, int *a2)
{
  int v2; // ebx
  unsigned __int8 *v3; // edi
  char *v4; // eax
  unsigned __int8 v6; // cl
  unsigned __int8 *i; // edx
  _BYTE *v8; // eax
  _BYTE *v9; // ecx
  unsigned __int8 *v10; // esi
  unsigned __int8 v11; // al
  size_t Srca; // [esp+14h] [ebp+8h]
  int v13; // [esp+18h] [ebp+Ch]

  v2 = 0;
  if ( a2 == nullptr )
    return 0;
  v3 = Src;
  if ( Src == nullptr )
  {
    v4 = (char *)sub_10295DA0(a2, 3u);
    if ( v4 != nullptr )
    {
      strcpy(v4, "\"\"");
      return 1;
    }
    return 0;
  }
  v6 = *Src;
  for ( i = Src; v6 != 0; ++i )
  {
    switch ( v6 )
    {
      case 8u:
      case 9u:
      case 0xAu:
      case 0xCu:
      case 0xDu:
      case 0x22u:
      case 0x5Cu:
        ++v2;
        break;
      default:
        if ( v6 < 0x20u )
          v2 += 5;
        break;
    }
    v6 = i[1];
  }
  Srca = (size_t)&i[v2 - (_DWORD)Src];
  v8 = (_BYTE *)sub_10295DA0(a2, Srca + 3);
  v9 = v8;
  v13 = (int)v8;
  if ( v8 == nullptr )
    return 0;
  *v8 = 34;
  v10 = v8 + 1;
  if ( v2 != 0 )
  {
    v11 = *v3;
    if ( *v3 != 0 )
    {
      do
      {
        if ( v11 <= 0x1Fu || v11 == 34 || v11 == 92 )
        {
          *v10++ = 92;
          switch ( *v3 )
          {
            case 8u:
              *v10 = 98;
              break;
            case 9u:
              *v10 = 116;
              break;
            case 0xAu:
              *v10 = 110;
              break;
            case 0xCu:
              *v10 = 102;
              break;
            case 0xDu:
              *v10 = 114;
              break;
            case 0x22u:
              *v10 = 34;
              break;
            case 0x5Cu:
              *v10 = 92;
              break;
            default:
              sub_1020DAB0((int)v10, "u%04x", *v3);
              v10 += 4;
              break;
          }
        }
        else
        {
          *v10 = v11;
        }
        v11 = *++v3;
        ++v10;
      }
      while ( v11 != 0 );
      v9 = (_BYTE *)v13;
    }
    *(_WORD *)&v9[Srca + 1] = 34;
    return 1;
  }
  else
  {
    memmove(v8 + 1, v3, Srca);
    *(_WORD *)(Srca + v13 + 1) = 34;
    return 1;
  }
}
