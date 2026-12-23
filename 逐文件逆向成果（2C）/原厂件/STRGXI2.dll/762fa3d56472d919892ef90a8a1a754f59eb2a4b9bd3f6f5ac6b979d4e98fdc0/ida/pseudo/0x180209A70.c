__int64 __fastcall sub_180209A70(unsigned int a1)
{
  __int64 result; // rax

  switch ( a1 )
  {
    case 1u:
      result = 3501;
      break;
    case 0xAu:
    case 0xBu:
      result = 3514;
      break;
    case 0x15u:
      result = 3531;
      break;
    case 0x16u:
      result = 3502;
      break;
    case 0x1Fu:
      result = 3503;
      break;
    case 0x20u:
      result = 3507;
      break;
    default:
      result = a1;
      break;
  }
  return result;
}
