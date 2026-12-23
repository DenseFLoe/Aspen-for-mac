int __cdecl sub_1014E390(int a1, void *Src, int a3)
{
  int v3; // esi
  int v4; // eax
  _DWORD *v5; // edi
  size_t v7; // eax
  void *v8; // ebx
  size_t v9; // eax

  v3 = **(_DWORD **)(a1 + 12);
  if ( Src != nullptr && (v3 == 1034 || v3 == 1087 ? (v4 = 32) : (v4 = (v3 != 1035) + 56), a3 == v4) )
  {
    v5 = sub_100F4840(0x40u);
    if ( v5 != nullptr )
    {
      if ( v3 == 1034 || v3 == 1087 )
        v7 = 32;
      else
        v7 = (v3 != 1035) + 56;
      v8 = (void *)sub_1016CDB0(v7);
      v5[15] = v8;
      if ( v8 != nullptr )
      {
        if ( v3 == 1034 || v3 == 1087 )
          v9 = 32;
        else
          v9 = (v3 != 1035) + 56;
        memmove(v8, Src, v9);
        switch ( v3 )
        {
          case 1034:
            sub_1016E2E0(v5, v8);
            break;
          case 1035:
            sub_1017ACA0(v5, v8);
            break;
          case 1087:
            sub_1016DEB0((int)v5, v8);
            break;
          case 1088:
            sub_1017CB20(v5, v8);
            break;
          default:
            break;
        }
        sub_100F5810(a1, v3, (int)v5);
        return 1;
      }
      else
      {
        sub_100F7360(16, 266, 65, (int)"crypto\\ec\\ecx_meth.c", 82);
        sub_100F4610(v5);
        return 0;
      }
    }
    else
    {
      sub_100F7360(16, 266, 65, (int)"crypto\\ec\\ecx_meth.c", 72);
      return 0;
    }
  }
  else
  {
    sub_100F7360(16, 266, 102, (int)"crypto\\ec\\ecx_meth.c", 65);
    return 0;
  }
}
