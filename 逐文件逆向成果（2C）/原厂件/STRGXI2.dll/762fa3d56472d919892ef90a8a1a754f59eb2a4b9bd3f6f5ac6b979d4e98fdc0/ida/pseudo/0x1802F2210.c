char *__fastcall sub_1802F2210(char *a1)
{
  char *result; // rax
  int Error; // [rsp+24h] [rbp-14h]

  Error = WSAGetLastError();
  sprintf(a1, "Error %d : ", Error);
  switch ( Error )
  {
    case 0:
      *a1 = 0;
      return nullptr;
    case 10014:
      result = strcat(a1, "Fault\n");
      break;
    case 10022:
      result = strcat(a1, "Invalid parameter passed\n");
      break;
    case 10035:
      result = strcat(a1, "Socket Would Block\n");
      break;
    case 10038:
      result = strcat(a1, "Not Socket\n");
      break;
    case 10047:
      result = strcat(a1, "Address Family Not Supported\n");
      break;
    case 10048:
      result = strcat(a1, "Address In Use\n");
      break;
    case 10049:
      result = strcat(a1, "Address In Not Available\n");
      break;
    case 10053:
      result = strcat(a1, "Connection Aborted\n");
      break;
    case 10054:
      result = strcat(a1, "Connection Reset\n");
      break;
    case 10056:
      result = strcat(a1, "Port Already Connected\n");
      break;
    case 10057:
      result = strcat(a1, "Not Connected\n");
      break;
    case 10061:
      result = strcat(a1, "Connection Refused\n");
      break;
    case 10065:
      result = strcat(a1, "Unable to contact host\n");
      break;
    case 10093:
      result = strcat(a1, "Socket Subsystem Not Initialised\n");
      break;
    default:
      result = strcat(a1, "Unknown Error\n");
      break;
  }
  return result;
}
