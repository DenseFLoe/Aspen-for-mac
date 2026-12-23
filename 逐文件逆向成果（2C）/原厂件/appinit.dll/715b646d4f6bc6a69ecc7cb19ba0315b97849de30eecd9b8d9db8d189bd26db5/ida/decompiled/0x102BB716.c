int __stdcall __crt_seh_guarded_call<char *>::operator()<<lambda_f5952838e36297a1e2e9d6c748429792>,<lambda_2116bde18c9e5f34230805ea4a4660ed> &,<lambda_3c7107de1cc98bf330a3031f42c322a3>>(
        int *a1,
        int a2,
        int *a3)
{
  int v4; // [esp+10h] [ebp-1Ch]

  __acrt_lock(*a1);
  v4 = `<lambda_2116bde18c9e5f34230805ea4a4660ed>::operator()`(a2);
  __acrt_unlock(*a3);
  return v4;
}
