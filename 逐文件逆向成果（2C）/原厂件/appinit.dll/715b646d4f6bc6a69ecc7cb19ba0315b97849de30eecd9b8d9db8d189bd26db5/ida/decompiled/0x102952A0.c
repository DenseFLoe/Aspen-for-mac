_DWORD *__stdcall cJSON_GetArrayItem(int a1, int a2)
{
  int v2; // ecx
  _DWORD *result; // eax

  v2 = a2;
  if ( a2 < 0 || a1 == 0 )
    return nullptr;
  for ( result = *(_DWORD **)(a1 + 8); result != nullptr; --v2 )
  {
    if ( v2 == 0 )
      break;
    result = (_DWORD *)*result;
  }
  return result;
}
