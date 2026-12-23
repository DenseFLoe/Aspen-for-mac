BOOL __cdecl sub_101EA860(int a1, int **a2, int a3, int a4)
{
  return (*a2 == nullptr
       || sub_10148E40(a3, (int)"%*scrlUrl: ", a4, Default) > 0
       && sub_101DE510(a3, *a2) != 0
       && sub_10148AF0(a3, (int)"\n", 1) > 0)
      && (a2[1] == nullptr
       || sub_10148E40(a3, (int)"%*scrlNum: ", a4, Default) > 0
       && sub_101902F0(a3, a2[1]) > 0
       && sub_10148AF0(a3, (int)"\n", 1) > 0)
      && (a2[2] == nullptr
       || sub_10148E40(a3, (int)"%*scrlTime: ", a4, Default) > 0
       && sub_101B0270(a3, a2[2])
       && sub_10148AF0(a3, (int)"\n", 1) > 0);
}
