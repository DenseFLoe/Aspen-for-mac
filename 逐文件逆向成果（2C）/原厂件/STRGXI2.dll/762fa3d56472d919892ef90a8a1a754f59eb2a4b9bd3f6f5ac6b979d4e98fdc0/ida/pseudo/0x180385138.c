int (*__fastcall _set_new_handler(PVOID Ptr))(unsigned __int64)
{
  PVOID v2; // rbx

  lock(4);
  v2 = DecodePointer(qword_18054FE28);
  qword_18054FE28 = EncodePointer(Ptr);
  unlock(4);
  return (int (*)(unsigned __int64))v2;
}
