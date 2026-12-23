int __cdecl sub_10160680(_DWORD *a1, int *a2, int a3, _DWORD *a4)
{
  int v4; // esi
  int v5; // eax
  char **v6; // eax
  int result; // eax
  int v8; // esi
  int v9; // eax
  char **v10; // eax
  _DWORD *v11; // eax
  int v12; // eax
  _BYTE *v13; // [esp-Ch] [ebp-18h]
  int v14; // [esp-8h] [ebp-14h]
  int v15; // [esp-8h] [ebp-14h]
  unsigned int v16; // [esp+4h] [ebp-8h] BYREF
  unsigned int v17; // [esp+8h] [ebp-4h] BYREF

  switch ( (unsigned int)a2 )
  {
    case 1u:
      if ( a3 != 0 )
        goto LABEL_20;
      sub_1018ED50(a4, 0, &a2, &v17);
      if ( a2 == nullptr )
        goto LABEL_8;
      if ( *a2 == 0 )
        goto LABEL_8;
      v4 = sub_10142F80(*a2);
      if ( v4 == 0 )
        goto LABEL_8;
      v5 = sub_100F5B70((int)a1);
      if ( sub_1015E240(&v16, v4, v5) == 0 )
        goto LABEL_8;
      v6 = sub_10142E50(v16);
      sub_101574C0(v17, (int)v6, -1, 0);
      result = 1;
      break;
    case 3u:
      *a4 = 672;
      result = 1;
      break;
    case 5u:
      if ( a3 != 0 )
        goto LABEL_20;
      sub_1018EFC0(a4, 0, 0, &a2, &v16);
      if ( a2 != nullptr
        && *a2 != 0
        && (v8 = sub_10142F80(*a2)) != 0
        && (v9 = sub_100F5B70((int)a1), sub_1015E240(&v17, v8, v9) != 0) )
      {
        v10 = sub_10142E50(v17);
        sub_101574C0(v16, (int)v10, -1, 0);
        result = 1;
      }
      else
      {
LABEL_8:
        result = -1;
      }
      break;
    case 7u:
      if ( a3 == 1 )
      {
        result = sub_101612B0(a4);
      }
      else
      {
        if ( a3 != 0 )
          goto LABEL_24;
        result = sub_10161370(a4);
      }
      break;
    case 8u:
      *a4 = 1;
LABEL_20:
      result = 1;
      break;
    case 9u:
      v14 = a3;
      v13 = a4;
      v11 = (_DWORD *)sub_100F5A80(a1);
      result = sub_1014A7B0(v11, v13, v14, 0);
      break;
    case 0xAu:
      v15 = (int)a4;
      v12 = sub_100F5A80(a1);
      result = sub_1014A770(v12, 4, v15, 0);
      break;
    default:
LABEL_24:
      result = -2;
      break;
  }
  return result;
}
