class prog2{
  public static void main(String args[])
	{
		System.out.println("Hello World!");
		int n;
		n = Integer.parseInt(args[0]);
		int x = 0, num = 2;
		while(x<n){
				int j = 0;
				for(int i =2;i<=Math.sqrt(num);i++){
									if(num%i==0){
											j = 1;
											break;
										}
								}
				if(j==0){
						System.out.println(num);
						x++;
					}
				num++;
			}
		
	}
}
