// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
_BYTE *__cdecl reset_buffers<char,<lambda_d0e06544430b8e766e3b5891f443121a>>(int a1)
{
  _BYTE *v1; // ecx
  _BYTE *v2; // ecx
  _BYTE *result; // eax

  if ( *(_DWORD *)a1 != 0 )
    **(_BYTE **)a1 = 0;
  v1 = *(_BYTE **)(a1 + 8);
  if ( v1 != nullptr )
    *v1 = 0;
  v2 = *(_BYTE **)(a1 + 16);
  if ( v2 != nullptr )
    *v2 = 0;
  result = *(_BYTE **)(a1 + 24);
  if ( result != nullptr )
    *result = 0;
  return result;
}
