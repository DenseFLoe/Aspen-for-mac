int __cdecl sub_1000DDCA(char *Destination, int a2)
{
  int v3; // eax
  int v4; // ebx
  char *v5; // eax
  WCHAR Str[32]; // [esp+0h] [ebp-40h] BYREF

  if ( sub_10014664(1) != 0 )
    return 133;
  sub_100149D8(2, off_103ECE18[0], 2049, "( %lX, %d )", Destination, a2);
  if ( Destination == nullptr )
  {
    v3 = sub_1001E2E2(11);
LABEL_12:
    v4 = v3;
    goto LABEL_13;
  }
  v4 = 0;
  *Destination = 0;
  v5 = (char *)sub_1000D290();
  if ( v5 == nullptr )
  {
    v3 = sub_1001E2E2(4);
    goto LABEL_12;
  }
  sub_10013977(v5, Str, 64);
  if ( sub_10019242((char *)Str, 0x40u) != 0 )
  {
    v3 = sub_1001E2E2(-939519985);
    goto LABEL_12;
  }
  if ( a2 <= (int)strlen((const char *)Str) )
  {
    v3 = sub_1001E2E2(-939519986);
    goto LABEL_12;
  }
  strncat(Destination, (const char *)Str, a2 - 1);
LABEL_13:
  if ( dword_104F6D8C != 0 )
    v4 = -939519993;
  sub_10014704(1);
  return v4;
}
