struct std::_Func_impl<struct std::_Callable_obj<class <lambda_485a9cdc6cbb81f288aeb937516efb58>, 0>, class std::allocator<class std::_Func_class<unsigned char, class Concurrency::task<bool>>>, unsigned char, class Concurrency::task<bool>> *__fastcall std::_Allocate<std::_Func_impl<std::_Callable_obj<<lambda_485a9cdc6cbb81f288aeb937516efb58>,0>,std::allocator<std::_Func_class<unsigned char,Concurrency::task<bool>>>,unsigned char,Concurrency::task<bool>>>(
        unsigned __int64 a1,
        struct std::_Func_impl<struct std::_Callable_obj<class <lambda_485a9cdc6cbb81f288aeb937516efb58>, 0>, class std::allocator<class std::_Func_class<unsigned char, class Concurrency::task<bool>>>, unsigned char, class Concurrency::task<bool>> *a2)
{
  void *v3; // [rsp+20h] [rbp-18h]

  v3 = nullptr;
  if ( a1 != 0 && (a1 > 0x555555555555555LL || (v3 = operator new(48 * a1)) == nullptr) )
    std::_Xbad_alloc();
  return (struct std::_Func_impl<struct std::_Callable_obj<class <lambda_485a9cdc6cbb81f288aeb937516efb58>, 0>, class std::allocator<class std::_Func_class<unsigned char, class Concurrency::task<bool>>>, unsigned char, class Concurrency::task<bool>> *)v3;
}
