// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
void __thiscall unknown_libname_187(int this)
{
  if ( *(_BYTE *)(this + 20) != 0 )
  {
    free(*(void **)(this + 8));
    *(_BYTE *)(this + 20) = 0;
  }
}
