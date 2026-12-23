int __stdcall __crt_seh_guarded_call<int>::operator()<<lambda_8e746cf0007f6ed984d6f78af1fec997>,<lambda_22ebabd17bc4fa466a2aca6d8deb888d> &,<lambda_18ed0c0b38a6dc0daf1e7ac6d6adf05e>>(
        int *a1,
        int a2,
        int *a3)
{
  int v4; // [esp+10h] [ebp-1Ch]

  __acrt_lock(*a1);
  v4 = `<lambda_22ebabd17bc4fa466a2aca6d8deb888d>::operator()`(a2);
  __acrt_unlock(*a3);
  return v4;
}
