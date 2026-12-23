int __cdecl sub_1007EB84(int a1, char *Destination, size_t Count)
{
  int result; // eax

  *Destination = 0;
  switch ( a1 )
  {
    case 0:
      strncat(Destination, "softlimit", Count);
      goto LABEL_10;
    case 1:
      strncat(Destination, "hardlimit", Count);
      goto LABEL_10;
    case 2:
      strncat(Destination, "denied", Count);
      goto LABEL_10;
    case 3:
      strncat(Destination, "apptimeout", Count);
      goto LABEL_10;
    case 4:
      strncat(Destination, "maintenance", Count);
      goto LABEL_10;
    case 5:
      strncat(Destination, "expired", Count);
      goto LABEL_10;
    case 6:
      strncat(Destination, "appstart", Count);
      goto LABEL_10;
    case 7:
      strncat(Destination, "appstop", Count);
LABEL_10:
      result = 0;
      break;
    default:
      strncat(Destination, "unknown", Count);
      result = 1;
      break;
  }
  return result;
}
