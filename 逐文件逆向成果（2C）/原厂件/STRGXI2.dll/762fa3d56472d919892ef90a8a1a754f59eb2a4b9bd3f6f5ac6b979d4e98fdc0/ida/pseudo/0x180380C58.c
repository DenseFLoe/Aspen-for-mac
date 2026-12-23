PVOID initp_eh_hooks()
{
  PVOID result; // rax

  result = EncodePointer(terminate);
  qword_18054FBD8 = result;
  return result;
}
