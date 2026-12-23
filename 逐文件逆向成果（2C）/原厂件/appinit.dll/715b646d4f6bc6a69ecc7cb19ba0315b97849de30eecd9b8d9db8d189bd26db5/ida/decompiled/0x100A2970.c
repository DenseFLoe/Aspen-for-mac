char __usercall sub_100A2970@<al>(int a1@<edi>, int (__cdecl **a2)(_DWORD, int)@<esi>, char a3)
{
  char result; // al
  int v4; // [esp+0h] [ebp-4h]

  if ( (a3 & 0x10) == 0 )
    return (*a2)(a2, v4);
  if ( isprint(v4) != 0 )
  {
    if ( a1 == 92 )
    {
      (*a2)(a2, 92);
      return (*a2)(a2, 92);
    }
    else
    {
      return (*a2)(a2, a1);
    }
  }
  else
  {
    (*a2)(a2, 92);
    switch ( a1 )
    {
      case 7:
        v4 = 97;
        return (*a2)(a2, v4);
      case 8:
        result = (*a2)(a2, 98);
        break;
      case 9:
        result = (*a2)(a2, 116);
        break;
      case 10:
        result = (*a2)(a2, 110);
        break;
      case 11:
        result = (*a2)(a2, 118);
        break;
      case 12:
        result = (*a2)(a2, 102);
        break;
      case 13:
        result = (*a2)(a2, 114);
        break;
      case 92:
        result = (*a2)(a2, 92);
        break;
      default:
        (*a2)(a2, 120);
        result = sub_100A2550(a1, 0x6000u, 2, 2, 16);
        break;
    }
  }
  return result;
}
