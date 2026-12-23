struct std::_Func_impl<struct std::_Callable_obj<class <lambda_f50e51bbc6f0da0a29272826cde7dc1e>, 0>, class std::allocator<class std::_Func_class<void, class Concurrency::task<bool>>>, void, class Concurrency::task<bool>> *__fastcall std::_Allocate<std::_Func_impl<std::_Callable_obj<<lambda_f50e51bbc6f0da0a29272826cde7dc1e>,0>,std::allocator<std::_Func_class<void,Concurrency::task<bool>>>,void,Concurrency::task<bool>>>(
        unsigned __int64 a1,
        struct std::_Func_impl<struct std::_Callable_obj<class <lambda_f50e51bbc6f0da0a29272826cde7dc1e>, 0>, class std::allocator<class std::_Func_class<void, class Concurrency::task<bool>>>, void, class Concurrency::task<bool>> *a2)
{
  void *v3; // [rsp+20h] [rbp-18h]

  v3 = nullptr;
  if ( a1 != 0 && (a1 > 0x7FFFFFFFFFFFFFFLL || (v3 = operator new(32 * a1)) == nullptr) )
    std::_Xbad_alloc();
  return (struct std::_Func_impl<struct std::_Callable_obj<class <lambda_f50e51bbc6f0da0a29272826cde7dc1e>, 0>, class std::allocator<class std::_Func_class<void, class Concurrency::task<bool>>>, void, class Concurrency::task<bool>> *)v3;
}
