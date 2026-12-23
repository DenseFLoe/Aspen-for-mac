_DWORD *__cdecl sub_1001A948(void *Src)
{
  _DWORD *v1; // esi

  v1 = sub_10014759(1u, 0x24u);
  if ( v1 != nullptr )
  {
    *v1 = sub_1003089A(Src);
    v1[2] = sub_10030A1D();
  }
  else
  {
    sub_10030A62((LPVOID)1);
  }
  return v1;
}
