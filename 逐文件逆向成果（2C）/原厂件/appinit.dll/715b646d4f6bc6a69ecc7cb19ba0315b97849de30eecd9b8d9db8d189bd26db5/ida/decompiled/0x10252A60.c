wchar_t *__cdecl sub_10252A60(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  wchar_t *result; // eax
  wchar_t *v8; // ebx

  result = (wchar_t *)malloc(0x28u);
  v8 = result;
  if ( result != nullptr )
  {
    if ( a1 <= 1970 || a2 <= 0 || a4 <= 0 || a5 < 0 || a6 < 0 || a7 < 0 )
    {
      qmemcpy(result, L"1970-01-01 00:00:00", 0x28u);
    }
    else
    {
      sub_102457B0((int)result, 20, (int)L"%d-%.2d-%.2d %.2d:%.2d:%.2d", a1, a2, a4, a5, a6, a7);
      return v8;
    }
  }
  return result;
}
