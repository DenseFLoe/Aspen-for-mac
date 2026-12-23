int sub_102620E0()
{
  int (__stdcall *v0)(_DWORD, int *, int *); // eax
  int v2; // [esp+0h] [ebp-8h] BYREF
  int v3; // [esp+4h] [ebp-4h] BYREF

  v0 = (int (__stdcall *)(_DWORD, int *, int *))sub_10275C10();
  dword_104D39E4 = (int)v0;
  if ( v0 != nullptr && v0(0, &v2, &v3) == 0 && v3 == 3 )
    return v2;
  else
    return 0;
}
