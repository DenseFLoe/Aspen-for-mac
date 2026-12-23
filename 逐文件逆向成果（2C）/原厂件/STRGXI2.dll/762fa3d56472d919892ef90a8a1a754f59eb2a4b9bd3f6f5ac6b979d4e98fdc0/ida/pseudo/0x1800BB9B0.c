char *__fastcall sub_1800BB9B0(int a1, const char *a2)
{
  int v2; // ebx
  char *result; // rax

  v2 = a1;
  if ( (unsigned int)(a1 + 5) <= 1 && (int)sub_180024FF0(a2, a810_3) < 0 )
    v2 = -1;
  switch ( v2 )
  {
    case -100:
      result = aNoResources_1;
      break;
    case -6:
      result = aNoSuchLicenseE;
      break;
    case -5:
    case -4:
      result = aCapacityMismat;
      break;
    case -3:
      result = aMultipleApplic;
      break;
    case -2:
      result = aVendoridMismat_3;
      break;
    case -1:
      result = aDifferentAppli_18;
      break;
    default:
      result = aInternalError_4;
      break;
  }
  return result;
}
