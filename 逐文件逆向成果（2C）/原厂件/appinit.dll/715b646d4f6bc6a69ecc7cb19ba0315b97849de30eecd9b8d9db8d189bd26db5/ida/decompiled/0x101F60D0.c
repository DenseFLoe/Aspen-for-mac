int __stdcall sub_101F60D0(int a1, int a2, int a3)
{
  int v3; // ecx
  volatile signed __int32 *v4; // esi
  int v5; // eax
  int v7; // [esp+0h] [ebp-38h] BYREF
  volatile signed __int32 *v8; // [esp+10h] [ebp-28h] BYREF
  char v9; // [esp+17h] [ebp-21h] BYREF
  int v10; // [esp+18h] [ebp-20h] BYREF
  int v11; // [esp+1Ch] [ebp-1Ch] BYREF
  int v12[3]; // [esp+20h] [ebp-18h] BYREF
  int v13; // [esp+34h] [ebp-4h]

  v12[2] = (int)&v7;
  v11 = a2;
  v10 = a3;
  v13 = 1;
  v3 = *(_DWORD *)(a1 + 8);
  if ( v3 != 0 )
  {
    v12[0] = 0;
    (*(void (__stdcall **)(int, void *, int *))(*(_DWORD *)v3 + 12))(v3, &unk_103CAC1C, v12);
    v5 = v12[0];
    v4 = nullptr;
    if ( v12[0] != 0 )
    {
      v4 = (volatile signed __int32 *)(v12[0] - 8);
      v5 = 0;
      v12[0] = 0;
    }
    v8 = v4;
    if ( v5 != 0 )
      sub_101F2080(v12);
  }
  else
  {
    v8 = nullptr;
    v4 = nullptr;
  }
  LOBYTE(v13) = 2;
  if ( v4 != nullptr )
  {
    (*(void (__thiscall **)(int, char *, int *, int *))(a1 + 16))((int)v4 + *(_DWORD *)(a1 + 20), &v9, &v11, &v10);
    sub_101F5240(&v8);
  }
  return 0;
}
