int __cdecl sub_10190050(int a1, void **a2, int a3, int a4)
{
  void *v4; // edi
  int v5; // eax
  int result; // eax

  if ( a2 == nullptr )
    return 1;
  v4 = *a2;
  switch ( a1 )
  {
    case 10:
      if ( (int)sub_101AB160(a4 + 8, v4) <= 0 )
        goto LABEL_5;
      goto LABEL_4;
    case 11:
    case 13:
      if ( (int)sub_101A74D0(v4, *(_DWORD *)(a4 + 4)) > 0 )
        goto LABEL_7;
      goto LABEL_5;
    case 12:
LABEL_4:
      v5 = sub_101A7600(v4, *(void **)a4);
      *(_DWORD *)(a4 + 4) = v5;
      if ( v5 != 0 )
        goto LABEL_7;
LABEL_5:
      result = 0;
      break;
    default:
LABEL_7:
      result = 1;
      break;
  }
  return result;
}
