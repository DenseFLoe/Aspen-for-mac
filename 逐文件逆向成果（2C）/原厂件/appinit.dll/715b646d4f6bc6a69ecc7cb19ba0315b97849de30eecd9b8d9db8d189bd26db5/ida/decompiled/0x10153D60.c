int __cdecl sub_10153D60(int a1)
{
  int result; // eax

  result = dword_1053E0B8;
  *(_QWORD *)a1 = qword_1053E0A8;
  *(_QWORD *)(a1 + 8) = qword_1053E0B0;
  *(_DWORD *)(a1 + 16) = result;
  return result;
}
