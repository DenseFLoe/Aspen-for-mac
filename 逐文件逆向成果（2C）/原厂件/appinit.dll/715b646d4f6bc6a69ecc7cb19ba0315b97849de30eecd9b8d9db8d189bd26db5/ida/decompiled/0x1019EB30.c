int __cdecl sub_1019EB30(int a1, int a2, size_t Size, void *Src)
{
  _DWORD *v4; // esi
  int result; // eax
  int v6; // eax

  v4 = (_DWORD *)sub_10141F70(a1);
  switch ( a2 )
  {
    case 0:
      v4[124] = 0;
      v4[125] = 0;
      v4[179] = sub_10141F80(a1);
      v4[164] = sub_10141F90(a1);
      v4[180] = 16;
      v4[177] = 0;
      v4[178] = 0;
      result = 1;
      break;
    case 8:
      v6 = sub_10141F70((int)Src);
      result = sub_101C07C0(v6 + 504, v4 + 126, v6, v6 + 248);
      break;
    case 9:
      if ( Size - 1 > 0xE )
        goto LABEL_5;
      v4[179] = Size;
      result = 1;
      break;
    case 16:
      if ( Size != v4[180] || sub_100F6140(a1) == 0 )
        goto LABEL_5;
      memmove(Src, v4 + 165, Size);
      result = 1;
      break;
    case 17:
      if ( Src != nullptr )
      {
        if ( Size != v4[180] || sub_100F6140(a1) != 0 )
        {
          result = 0;
        }
        else
        {
          memmove(v4 + 165, Src, Size);
          result = 1;
        }
      }
      else if ( Size > 0x10 )
      {
LABEL_5:
        result = 0;
      }
      else
      {
        v4[180] = Size;
        result = 1;
      }
      break;
    default:
      result = -1;
      break;
  }
  return result;
}
