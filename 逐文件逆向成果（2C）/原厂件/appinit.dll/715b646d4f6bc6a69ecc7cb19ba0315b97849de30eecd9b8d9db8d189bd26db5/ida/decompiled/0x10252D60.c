int __cdecl sub_10252D60(unsigned __int8 a1, char *a2, char a3, char a4)
{
  int result; // eax

  switch ( a3 )
  {
    case 1:
      result = 1;
      break;
    case 8:
      result = sub_10252B90(a4, a2);
      break;
    case 9:
      result = !sub_10252B90(a4, a2);
      break;
    case 10:
      result = (unsigned __int8)(a4 - 48) <= 9u;
      break;
    case 11:
      result = (unsigned __int8)(a4 - 48) > 9u;
      break;
    case 12:
      result = sub_10252B60(a4);
      break;
    case 13:
      result = !sub_10252B60(a4);
      break;
    case 14:
      result = sub_10253330(a4);
      break;
    case 15:
      result = sub_10253330(a4) == 0;
      break;
    default:
      result = a1 == a4;
      break;
  }
  return result;
}
