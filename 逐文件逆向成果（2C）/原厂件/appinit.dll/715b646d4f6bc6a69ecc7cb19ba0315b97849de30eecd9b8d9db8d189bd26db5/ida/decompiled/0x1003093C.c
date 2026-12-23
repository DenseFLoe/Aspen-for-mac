_DWORD *__cdecl sub_1003093C(const char *Src, const char *a2)
{
  _DWORD *v2; // esi

  v2 = sub_10014759(1u, 0x14u);
  if ( v2 != nullptr )
  {
    *v2 = sub_1003089A(Src);
    v2[1] = sub_1003089A(a2);
    return v2;
  }
  else
  {
    sub_10030A62((LPVOID)1);
    return nullptr;
  }
}
