int __cdecl sub_10142220(int *a1)
{
  int v1; // ebx
  int result; // eax
  void *v3; // edi
  int v4; // esi

  v1 = *a1;
  if ( *a1 > 421 )
  {
    switch ( v1 )
    {
      case 425:
      case 651:
      case 654:
        result = 425;
        break;
      case 429:
      case 652:
      case 655:
        result = 429;
        break;
      case 650:
      case 653:
        return 421;
      case 656:
      case 657:
      case 658:
      case 659:
LABEL_10:
        result = 30;
        break;
      default:
LABEL_11:
        v3 = (void *)sub_10142E50(v1);
        v4 = sub_10142CB0(v3) != 0 ? v1 : 0;
        sub_1015AC20(v3);
        result = v4;
        break;
    }
  }
  else if ( *a1 == 421 )
  {
    return 421;
  }
  else
  {
    switch ( v1 )
    {
      case 5:
      case 97:
        result = 5;
        break;
      case 30:
      case 61:
        goto LABEL_10;
      case 37:
      case 98:
      case 166:
        result = 37;
        break;
      default:
        goto LABEL_11;
    }
  }
  return result;
}
