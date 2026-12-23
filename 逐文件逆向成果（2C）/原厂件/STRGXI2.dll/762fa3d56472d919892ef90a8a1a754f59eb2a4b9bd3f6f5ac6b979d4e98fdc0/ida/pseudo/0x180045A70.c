char *sub_180045A70()
{
  char *result; // rax
  char *v1; // rbx
  int v2; // eax

  result = (char *)sub_180025470(0x98u);
  v1 = result;
  if ( result != nullptr )
  {
    *(_DWORD *)result = 0;
    *(_QWORD *)(result + 4) = 0;
    *(_QWORD *)(result + 12) = 0;
    *(_QWORD *)(result + 20) = 0;
    *(_QWORD *)(result + 28) = 0;
    *(_QWORD *)(result + 36) = 0;
    *(_QWORD *)(result + 44) = 0;
    *(_QWORD *)(result + 52) = 0;
    *(_QWORD *)(result + 60) = 0;
    *(_QWORD *)(result + 68) = 0;
    *(_QWORD *)(result + 76) = 0;
    *(_QWORD *)(result + 84) = 0;
    *(_QWORD *)(result + 92) = 0;
    *(_QWORD *)(result + 100) = 0;
    *(_QWORD *)(result + 108) = 0;
    *(_QWORD *)(result + 116) = 0;
    *(_QWORD *)(result + 124) = 0;
    *((_DWORD *)result + 33) = 0;
    v2 = sub_180009C40();
    *((_DWORD *)v1 + 35) = 0;
    *((_QWORD *)v1 + 18) = 0;
    *((_DWORD *)v1 + 34) = v2 != -1;
    return v1;
  }
  return result;
}
