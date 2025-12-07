#include <iostream> 
using namespace std ;
int main ()
 {
	int  N ,i;
	float weight;
	float charge; 
	float discount;
	float total =0 ;
	
	cout << "  Enter the Quantity parcel " ;
	cin >> N ; 
	
    for (int i =1 ; i <= N ; i++  ) 
	{
      cout << " Enter the Weight of parcel   " ; 
      cin>> weight ;	
      charge = weight * 100 ;
      
      if ( weight >20 ) 
	  {
  
    	charge   =  charge -  ( charge * 0.10) ;  
        cout << " You have the discount 10 % in deliveri charge  " << charge <<endl;
      }
    

       else 
	    {
	    
		cout  << " You have noi discount " <<charge <<endl;
        
		}  
       total = total + charge  ; 
    }	 

     cout <<" THe Total Charge RS is "  << total ;  
     return 0; 
}
