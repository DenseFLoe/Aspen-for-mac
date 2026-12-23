double __stdcall cJSON_GetNumberValue(int a1)
{
  if ( a1 != 0 && *(_BYTE *)(a1 + 12) == 8 )
    return *(double *)(a1 + 24);
  else
    return NAN;
}
