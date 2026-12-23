int __cdecl sub_100B130A(_DWORD *a1, int a2)
{
  if ( a1 == nullptr )
    return 5003;
  if ( a2 > 3515 )
  {
    if ( a2 <= 3522 )
      goto LABEL_9;
    if ( a2 > 3524 )
    {
      switch ( a2 )
      {
        case 3525:
          goto LABEL_9;
        case 3530:
          goto LABEL_15;
        case 3532:
          *a1 = 5011;
          return 0;
        default:
          break;
      }
      if ( a2 != 3534 )
        goto LABEL_9;
    }
LABEL_23:
    *a1 = 5010;
    return 0;
  }
  switch ( a2 )
  {
    case 0:
    case 3502:
    case 3513:
      *a1 = 0;
      return 0;
    case 3509:
      *a1 = 5002;
      return 0;
    case 3511:
    case 3515:
      goto LABEL_23;
    case 3514:
LABEL_15:
      *a1 = 5004;
      return 0;
    default:
LABEL_9:
      *a1 = 5008;
      return 0;
  }
}
