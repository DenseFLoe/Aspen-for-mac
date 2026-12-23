int __stdcall cJSON_GetArraySize(int a1)
{
  int result; // eax
  _DWORD *i; // ecx

  result = 0;
  if ( a1 != 0 )
  {
    for ( i = *(_DWORD **)(a1 + 8); i != nullptr; ++result )
      i = (_DWORD *)*i;
  }
  return result;
}
