// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
int __cdecl reset_buffers<wchar_t,<lambda_8eb4cbd7e5fad28d6877d8a0675ba243>>(int a1)
{
  int result; // eax
  _WORD *v2; // ecx
  _WORD *v3; // ecx
  _WORD *v4; // ecx

  result = a1;
  if ( *(_DWORD *)a1 != 0 && *(_DWORD *)(a1 + 4) != 0 )
    **(_WORD **)a1 = 0;
  v2 = *(_WORD **)(a1 + 8);
  if ( v2 != nullptr && *(_DWORD *)(a1 + 12) != 0 )
    *v2 = 0;
  v3 = *(_WORD **)(a1 + 16);
  if ( v3 != nullptr && *(_DWORD *)(a1 + 20) != 0 )
    *v3 = 0;
  v4 = *(_WORD **)(a1 + 24);
  if ( v4 != nullptr && *(_DWORD *)(a1 + 28) != 0 )
  {
    *v4 = 0;
    return 0;
  }
  return result;
}
