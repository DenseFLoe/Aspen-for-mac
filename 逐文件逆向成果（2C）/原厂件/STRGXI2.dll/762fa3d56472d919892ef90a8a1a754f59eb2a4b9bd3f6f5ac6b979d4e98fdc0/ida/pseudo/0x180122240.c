__int64 __fastcall sub_180122240(_DWORD *a1, int a2)
{
  __int64 result; // rax

  if ( a1 == nullptr )
    return 5003;
  if ( a2 > 3502 )
  {
    switch ( a2 )
    {
      case 3509:
        *a1 = 5002;
        result = 0;
        break;
      case 3511:
      case 3515:
      case 3523:
      case 3524:
      case 3534:
        *a1 = 5010;
        result = 0;
        break;
      case 3513:
        goto LABEL_8;
      case 3514:
      case 3530:
        *a1 = 5004;
        result = 0;
        break;
      case 3532:
        *a1 = 5011;
        result = 0;
        break;
      default:
        goto LABEL_6;
    }
  }
  else if ( a2 == 3502 || a2 == 0 )
  {
LABEL_8:
    *a1 = 0;
    return 0;
  }
  else
  {
LABEL_6:
    *a1 = 5008;
    return 0;
  }
  return result;
}
