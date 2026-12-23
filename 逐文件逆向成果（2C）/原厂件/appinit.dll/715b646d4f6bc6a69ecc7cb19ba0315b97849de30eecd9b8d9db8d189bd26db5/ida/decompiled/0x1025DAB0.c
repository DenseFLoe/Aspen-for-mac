void __cdecl sub_1025DAB0(int a1, wchar_t *String, int a3)
{
  _DWORD *v3; // esi
  wchar_t *v4; // eax

  if ( sub_10256F10(String) )
  {
    v3 = calloc(0x14u, 1u);
    if ( v3 != nullptr )
    {
      v4 = _wcsdup(String);
      *v3 = v4;
      if ( v4 != nullptr )
      {
        v3[4] = a3;
        sub_102353C0(a1, (int)v3);
      }
      else
      {
        free(v3);
      }
    }
  }
}
