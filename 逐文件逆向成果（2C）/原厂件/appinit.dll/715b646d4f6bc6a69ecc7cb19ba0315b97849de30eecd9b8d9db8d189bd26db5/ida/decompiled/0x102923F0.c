BOOL __stdcall sub_102923F0(int a1, int a2, int a3, int a4)
{
  void *v4; // edi
  int (__stdcall *v5)(void *); // eax
  unsigned __int8 v6; // al
  int v7; // eax
  BOOL v8; // esi

  v4 = (void *)dword_104E6868(a1, 0, a2, a3);
  v5 = (int (__stdcall *)(void *))sub_10272360();
  if ( v4 == nullptr || v5 == nullptr )
    return false;
  if ( a4 == 1 )
  {
    v6 = v5(v4);
    v7 = dword_104E6864(a1, 273, v6, 0);
  }
  else
  {
    v7 = dword_104E6864(v4, 245, 0, 0);
  }
  v8 = v7 == 0;
  CloseHandle(v4);
  return v8;
}
