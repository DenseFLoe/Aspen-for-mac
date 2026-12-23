// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
__int64 __cdecl reset_buffers<char,<lambda_81dbc9fe9823f496b2e24900666b26ca>>(unsigned int a1)
{
  __int64 result; // rax
  _BYTE *v2; // ecx
  _BYTE *v3; // ecx
  _BYTE *v4; // ecx

  result = a1;
  if ( *(_DWORD *)a1 != 0 && *(_DWORD *)(a1 + 4) != 0 )
    **(_BYTE **)a1 = 0;
  v2 = *(_BYTE **)(a1 + 8);
  if ( v2 != nullptr && *(_DWORD *)(a1 + 12) != 0 )
    *v2 = 0;
  v3 = *(_BYTE **)(a1 + 16);
  if ( v3 != nullptr && *(_DWORD *)(a1 + 20) != 0 )
    *v3 = 0;
  v4 = *(_BYTE **)(a1 + 24);
  if ( v4 != nullptr && *(_DWORD *)(a1 + 28) != 0 )
    *v4 = 0;
  return result;
}
