BOOL __cdecl _ValidateImageBase(int a1)
{
  int v1; // ecx

  return *(_WORD *)a1 == 23117 && *(_DWORD *)(v1 = a1 + *(_DWORD *)(a1 + 60)) == 17744 && *(_WORD *)(v1 + 24) == 267;
}
