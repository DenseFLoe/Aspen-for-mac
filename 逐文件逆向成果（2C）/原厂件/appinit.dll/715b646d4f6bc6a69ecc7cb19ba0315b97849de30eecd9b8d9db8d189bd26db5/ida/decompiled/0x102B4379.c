// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
int __cdecl _dsign(double X)
{
  return HIWORD(X) & 0x8000;
}
