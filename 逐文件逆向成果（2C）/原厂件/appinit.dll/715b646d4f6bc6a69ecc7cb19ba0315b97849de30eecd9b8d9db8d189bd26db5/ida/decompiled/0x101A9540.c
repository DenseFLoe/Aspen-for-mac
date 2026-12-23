int __cdecl sub_101A9540(int a1, int *a2, int a3, _DWORD *a4)
{
  int v4; // eax
  int result; // eax

  switch ( a1 )
  {
    case 10:
      if ( sub_1018EE40(a4 + 2, *a2) <= 0 )
        goto LABEL_4;
      goto LABEL_3;
    case 11:
    case 13:
      if ( sub_101D9560((void *)*a2, a4[1]) > 0 )
        goto LABEL_6;
      goto LABEL_4;
    case 12:
LABEL_3:
      v4 = sub_101D9990(*a2, *a4);
      a4[1] = v4;
      if ( v4 != 0 )
        goto LABEL_6;
LABEL_4:
      result = 0;
      break;
    default:
LABEL_6:
      result = 1;
      break;
  }
  return result;
}
