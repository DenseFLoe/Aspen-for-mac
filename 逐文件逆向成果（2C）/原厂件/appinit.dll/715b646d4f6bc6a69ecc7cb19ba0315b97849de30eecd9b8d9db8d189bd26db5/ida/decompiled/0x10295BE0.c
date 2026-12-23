double __stdcall cJSON_SetNumberHelper(int a1, double a2)
{
  int v3; // eax

  if ( a2 < 2147483647.0 )
  {
    v3 = 0x80000000;
    if ( a2 > -2147483648.0 )
      v3 = (int)a2;
    *(_DWORD *)(a1 + 20) = v3;
    *(double *)(a1 + 24) = a2;
    return a2;
  }
  else
  {
    *(_DWORD *)(a1 + 20) = 0x7FFFFFFF;
    *(double *)(a1 + 24) = a2;
    return a2;
  }
}
