int __cdecl sub_101A74D0(int *a1, int **a2)
{
  int result; // eax
  int *v3; // ebx
  int v4; // eax
  int *v5; // eax
  int v6; // esi
  int v7; // eax
  int *v8; // [esp+8h] [ebp-8h]
  int v9; // [esp+Ch] [ebp-4h] BYREF

  result = sub_101A7720(a1);
  v3 = (int *)result;
  if ( result != 0 )
  {
    v4 = *(_DWORD *)result;
    if ( v4 != 0 && (*(_BYTE *)(v4 + 12) & 0x20) != 0 )
    {
      v5 = sub_101482E0(a2, 1025);
      v8 = v5;
      if ( v5 == nullptr )
      {
        sub_100F7360(46, 110, 105, (int)"crypto\\cms\\cms_lib.c", 119);
        return 0;
      }
      v6 = sub_10148200(v5, 3, 0, (int)&v9);
      sub_10148AB0((int)v8, 512);
      sub_10148200(v8, 130, 0, 0);
      sub_1015D790(*v3, v9, v6);
      *(_DWORD *)(*v3 + 12) &= ~0x20u;
    }
    v7 = sub_10142F80(*a1);
    switch ( v7 )
    {
      case 21:
      case 23:
      case 26:
      case 786:
        return 1;
      case 22:
        result = sub_1018F250(a1, (int)a2);
        break;
      case 25:
        result = sub_101D89D0(a1, a2, 0);
        break;
      default:
        sub_100F7360(46, 110, 156, (int)"crypto\\cms\\cms_lib.c", 146);
        return 0;
    }
  }
  return result;
}
