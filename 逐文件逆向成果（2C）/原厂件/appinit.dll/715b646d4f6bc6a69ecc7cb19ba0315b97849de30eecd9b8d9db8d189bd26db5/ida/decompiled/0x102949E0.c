double *__stdcall cJSON_CreateNumber(double a1)
{
  double *result; // eax

  result = (double *)off_103E88F0(0x28u);
  if ( result != nullptr )
  {
    *(_DWORD *)result = 0;
    *((_DWORD *)result + 1) = 0;
    *((_DWORD *)result + 2) = 0;
    *((_DWORD *)result + 4) = 0;
    *((_DWORD *)result + 8) = 0;
    *((_DWORD *)result + 9) = 0;
    *((_DWORD *)result + 3) = 8;
    result[3] = a1;
    if ( a1 < 2147483647.0 )
    {
      if ( a1 > -2147483648.0 )
        *((_DWORD *)result + 5) = (int)a1;
      else
        *((_DWORD *)result + 5) = 0x80000000;
    }
    else
    {
      *((_DWORD *)result + 5) = 0x7FFFFFFF;
    }
  }
  return result;
}
