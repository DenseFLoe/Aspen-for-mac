wchar_t *__cdecl sub_10002D94(LPCCH lpMultiByteStr, LPCCH a2)
{
  FILE *v2; // esi
  int v3; // ebp
  wchar_t *result; // eax
  wchar_t *v5; // edi
  WCHAR WideCharStr; // [esp+10h] [ebp-Ch] BYREF
  int v7; // [esp+12h] [ebp-Ah]
  int v8; // [esp+16h] [ebp-6h]

  v2 = nullptr;
  WideCharStr = 0;
  v7 = 0;
  v8 = 0;
  v3 = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, nullptr, 0);
  result = (wchar_t *)malloc(2 * v3 + 2);
  v5 = result;
  if ( result != nullptr )
  {
    sub_1000305C(result, 0, v3 + 1);
    if ( MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, v5, v3) != 0 )
    {
      if ( MultiByteToWideChar(0xFDE9u, 0, a2, -1, &WideCharStr, 5) != 0 )
        v2 = _wfopen(v5, &WideCharStr);
      free(v5);
      return (wchar_t *)v2;
    }
    else
    {
      free(v5);
      return nullptr;
    }
  }
  return result;
}
