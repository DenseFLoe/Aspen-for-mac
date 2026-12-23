__int64 __fastcall sub_1800AC3D0(int a1, char *a2, int a3)
{
  __int64 result; // rax

  *a2 = 0;
  switch ( a1 )
  {
    case 0:
      strncat(a2, aSoftlimit, a3);
      result = 0;
      break;
    case 1:
      strncat(a2, aHardlimit, a3);
      result = 0;
      break;
    case 2:
      strncat(a2, aDenied, a3);
      result = 0;
      break;
    case 3:
      strncat(a2, aApptimeout, a3);
      result = 0;
      break;
    case 4:
      strncat(a2, aMaintenance, a3);
      result = 0;
      break;
    case 5:
      strncat(a2, aExpired, a3);
      result = 0;
      break;
    case 6:
      strncat(a2, aAppstart, a3);
      result = 0;
      break;
    case 7:
      strncat(a2, aAppstop, a3);
      result = 0;
      break;
    default:
      strncat(a2, aUnknown_3, a3);
      result = 1;
      break;
  }
  return result;
}
