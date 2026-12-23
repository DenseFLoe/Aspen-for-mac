int __cdecl callnewh(size_t Size)
{
  unsigned int (__fastcall *v2)(size_t); // rax

  v2 = (unsigned int (__fastcall *)(size_t))DecodePointer(qword_18054FE28);
  return v2 != nullptr && v2(Size) != 0;
}
