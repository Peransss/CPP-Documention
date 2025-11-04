// argument_matching1.cpp
class UDC
{
public:
   operator int()
   {
      return 0;
   }
   operator long();
};

void Print( int i )
{
}

UDC udc;

int main()
{
   Print( udc );
}
