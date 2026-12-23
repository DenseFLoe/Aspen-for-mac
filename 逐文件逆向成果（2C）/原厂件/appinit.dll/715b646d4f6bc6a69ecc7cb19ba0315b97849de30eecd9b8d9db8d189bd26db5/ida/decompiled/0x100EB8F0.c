_DWORD *__usercall sub_100EB8F0@<eax>(int a1@<ebx>)
{
  int v1; // edi
  _DWORD *result; // eax
  _DWORD *v3; // esi
  _DWORD *v4; // [esp+8h] [ebp-8h] BYREF
  _DWORD *v5; // [esp+Ch] [ebp-4h] BYREF

  v1 = *(_DWORD *)(a1 + 352);
  result = (_DWORD *)(*(int (__cdecl **)(int))(a1 + 12))(*(_DWORD *)(v1 + 168) + 20 * *(_DWORD *)(v1 + 176));
  v3 = result;
  if ( result != nullptr )
  {
    v4 = &result[5 * *(_DWORD *)(v1 + 176)];
    v5 = result + 5;
    sub_100EB7E0(a1, 0, result, &v5, &v4);
    return v3;
  }
  return result;
}
