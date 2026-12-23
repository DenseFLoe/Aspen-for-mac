int __cdecl sub_10032166(int a1)
{
  int v1; // edi
  int v2; // ebx
  int result; // eax
  int v4; // esi
  int v5; // [esp+Ch] [ebp-4h] BYREF

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 340);
  result = (*(int (__cdecl **)(int))(a1 + 12))(*(_DWORD *)(v2 + 148) + 20 * *(_DWORD *)(v2 + 156));
  v4 = result;
  if ( result != 0 )
  {
    a1 = result + 20 * *(_DWORD *)(v2 + 156);
    v5 = result + 20;
    sub_1003223B(v1, 0, result, &v5, &a1);
    return v4;
  }
  return result;
}
