int __stdcall sub_101F4AC0(int a1, int *a2)
{
  int *v2; // ebx
  _DWORD *v3; // eax
  int v4; // esi
  int v5; // eax
  int v6; // edi
  _DWORD v8[6]; // [esp+0h] [ebp-24h] BYREF
  int v9; // [esp+20h] [ebp-4h]

  v8[5] = v8;
  v9 = 0;
  v2 = a2;
  *a2 = 0;
  v3 = (_DWORD *)sub_101F5870(&a2);
  v4 = 0;
  v5 = (*(int (__thiscall **)(_DWORD))(*(_DWORD *)*v3 + 28))(*v3);
  v6 = v5;
  LOBYTE(v9) = 1;
  if ( v5 != 0 )
  {
    (*(void (__stdcall **)(int))(*(_DWORD *)v5 + 4))(v5);
    v4 = v6;
  }
  if ( a2 != nullptr )
    sub_101F5240(&a2);
  *v2 = v4;
  return 0;
}
