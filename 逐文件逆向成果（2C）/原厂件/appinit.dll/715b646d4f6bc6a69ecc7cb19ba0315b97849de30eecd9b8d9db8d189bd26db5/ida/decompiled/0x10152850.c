int __cdecl sub_10152850(int a1, int a2, size_t Size, void *Src)
{
  int v4; // esi
  int result; // eax
  size_t v6; // ecx
  _DWORD *v8; // eax
  int v9; // eax
  size_t v10; // [esp+4h] [ebp-4h] BYREF

  v4 = sub_100F6150(a1);
  switch ( a2 )
  {
    case 1:
      result = 1;
      break;
    case 6:
    case 7:
      if ( a2 == 6 )
      {
        v6 = Size;
        v10 = Size;
      }
      else
      {
        v8 = (_DWORD *)sub_100F6140(a1);
        Src = (void *)sub_100F5B00(v8, &v10);
        v6 = v10;
      }
      if ( Src != nullptr && v6 == 16 && sub_1017D290(v4, Src, 0x10u) != 0 )
      {
        v9 = sub_100F6140(v4);
        result = sub_10180F40(v4 + 16, v9, 0, 0);
      }
      else
      {
        result = 0;
      }
      break;
    case 14:
      result = sub_10181620(v4 + 16, Size);
      break;
    default:
      result = -2;
      break;
  }
  return result;
}
