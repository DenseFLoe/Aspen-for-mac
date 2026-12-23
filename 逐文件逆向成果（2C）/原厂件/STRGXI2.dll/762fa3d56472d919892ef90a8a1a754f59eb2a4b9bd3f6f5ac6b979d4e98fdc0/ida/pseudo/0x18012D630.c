__int64 __fastcall sub_18012D630(int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rbx
  __int64 result; // rax
  void *v7; // rcx

  v3 = 0;
  v4 = a3;
  switch ( a1 )
  {
    case 0:
      v7 = &unk_180538990;
      goto LABEL_11;
    case 1:
      v7 = &unk_180538998;
      goto LABEL_11;
    case 2:
      v7 = &unk_1805389A0;
      goto LABEL_11;
    case 3:
      v7 = &unk_1805389A8;
      goto LABEL_11;
    case 4:
      v7 = &unk_1805389B0;
      goto LABEL_11;
    case 5:
      sub_18012D6F0(&unk_1805389B8, a2, a3, 0);
    case 6:
      a3 = v4;
      v7 = &unk_1805389C0;
LABEL_11:
      result = (unsigned int)sub_18012D6F0(v7, a2, a3, v3);
      break;
    default:
      result = 11;
      break;
  }
  return result;
}
