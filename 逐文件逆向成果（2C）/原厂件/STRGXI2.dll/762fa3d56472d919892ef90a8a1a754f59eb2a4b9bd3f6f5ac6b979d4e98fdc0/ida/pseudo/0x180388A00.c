PVOID __fastcall sub_180388A00(PVOID Ptr)
{
  PVOID v2; // rbx

  v2 = DecodePointer(qword_18054FEB8);
  qword_18054FEB8 = EncodePointer(Ptr);
  return v2;
}
