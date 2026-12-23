int __cdecl _register_onexit_function(_onexit_table_t *Table, _onexit_t Function)
{
  _DWORD v3[2]; // [esp+0h] [ebp-14h] BYREF
  int v4; // [esp+8h] [ebp-Ch] BYREF
  int v5; // [esp+Ch] [ebp-8h] BYREF

  v3[0] = &Table;
  v3[1] = &Function;
  v5 = 2;
  v4 = 2;
  return __crt_seh_guarded_call<int>::operator()<<lambda_8e746cf0007f6ed984d6f78af1fec997>,<lambda_22ebabd17bc4fa466a2aca6d8deb888d> &,<lambda_18ed0c0b38a6dc0daf1e7ac6d6adf05e>>(
           &v4,
           (int)v3,
           &v5);
}
