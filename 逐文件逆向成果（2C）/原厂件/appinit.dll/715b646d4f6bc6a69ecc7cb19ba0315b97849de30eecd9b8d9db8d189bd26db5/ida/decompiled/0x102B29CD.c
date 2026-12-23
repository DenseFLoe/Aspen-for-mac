int __stdcall __crt_seh_guarded_call<int>::operator()<<lambda_65fd67b065f6eb2f69d2b40e70f741d1>,<lambda_0bd0bd1e46f8138169959d81163ebf0c> &,<lambda_3dd5c5b82bb549ede7d0dd5b9a094995>>(
        FILE **a1,
        int a2,
        FILE **a3)
{
  int v4; // [esp+10h] [ebp-1Ch]

  _lock_file(*a1);
  v4 = `<lambda_0bd0bd1e46f8138169959d81163ebf0c>::operator()`(a2);
  _unlock_file(*a3);
  return v4;
}
