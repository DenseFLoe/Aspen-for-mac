char *__cdecl sub_101A7600(int *a1, char *Block)
{
  char *v2; // esi
  _DWORD *v3; // eax
  _DWORD *v4; // eax
  int v5; // eax
  char *v6; // eax
  char *result; // eax
  _DWORD *v8; // eax

  if ( Block != nullptr )
  {
    v2 = Block;
    goto LABEL_11;
  }
  v3 = (_DWORD *)sub_101A7720(a1);
  if ( v3 == nullptr )
    goto LABEL_23;
  v4 = (_DWORD *)*v3;
  if ( v4 == nullptr )
  {
    v5 = sub_101D8560();
LABEL_9:
    v6 = (char *)sub_101487A0(v5);
    goto LABEL_10;
  }
  if ( v4[3] == 32 )
  {
    v5 = sub_101D8390();
    goto LABEL_9;
  }
  v6 = (char *)sub_101D8300(v4[2], *v4);
LABEL_10:
  v2 = v6;
LABEL_11:
  if ( v2 == nullptr )
  {
LABEL_23:
    sub_100F7360(46, 111, 127, (int)"crypto\\cms\\cms_lib.c", 64);
    return nullptr;
  }
  switch ( sub_10142F80(*a1) )
  {
    case 21:
      return v2;
    case 22:
      v8 = sub_1018F2F0(a1);
      goto LABEL_18;
    case 23:
      v8 = sub_1018E320(a1);
      goto LABEL_18;
    case 25:
      v8 = (_DWORD *)sub_101D8B50(a1);
      goto LABEL_18;
    case 26:
      v8 = (_DWORD *)sub_101A8F70(a1);
LABEL_18:
      if ( v8 != nullptr )
        return (char *)sub_101488A0(v8, (int)v2);
      if ( Block != nullptr )
        return nullptr;
      sub_10148310(v2);
      result = nullptr;
      break;
    default:
      sub_100F7360(46, 111, 156, (int)"crypto\\cms\\cms_lib.c", 94);
      return nullptr;
  }
  return result;
}
