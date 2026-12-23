// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
char __thiscall unknown_libname_137(int **this, int *a2)
{
  int *v3; // esi
  int v4; // ebx
  int v5; // eax
  int *v6; // eax
  char result; // al
  char *EndPtr; // [esp+Ch] [ebp-4h] BYREF

  v3 = *(this + 3);
  if ( v3 == nullptr )
  {
    v3 = _errno();
    *(this + 3) = v3;
  }
  v4 = *v3;
  *v3 = 0;
  v5 = (int)*(this + 4);
  EndPtr = nullptr;
  *a2 = strtol((const char *)(v5 - 1), &EndPtr, 10);
  v6 = *(this + 3);
  if ( v6 == nullptr )
  {
    v6 = _errno();
    *(this + 3) = v6;
  }
  if ( *v6 == 34 || EndPtr < (char *)*(this + 4) )
  {
    result = 0;
  }
  else
  {
    *(this + 4) = (int *)EndPtr;
    result = 1;
  }
  if ( *v3 == 0 && v4 != 0 )
    *v3 = v4;
  return result;
}
