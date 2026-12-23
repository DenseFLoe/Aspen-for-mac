int __stdcall __crt_seh_guarded_call<int>::operator()<<lambda_b4242a90177f71b82d5a351515ac407a>,<lambda_b4f66040be5f354a654fb75160c27bfc> &,<lambda_414c89348e1c610e2dbd648c5fde2086>>(
        FILE **a1,
        int a2,
        FILE **a3)
{
  int v4; // [esp+10h] [ebp-1Ch]

  _lock_file(*a1);
  v4 = `<lambda_b4f66040be5f354a654fb75160c27bfc>::operator()`(a2);
  _unlock_file(*a3);
  return v4;
}
