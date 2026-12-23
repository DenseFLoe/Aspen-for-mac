// Microsoft VisualC 14/net runtime
void __thiscall unknown_libname_11(int this, char a2, bool a3)
{
  char v3; // al

  v3 = 4;
  if ( *(_DWORD *)(this + 56) != 0 )
    v3 = 0;
  std::ios_base::clear((std::ios_base *)this, a2 | *(_BYTE *)(this + 12) | v3, a3);
}
