import java.util.*;
class euclid
{
public static void main(String args[])
{
int a,b,x,y,gcd,f=0;
Scanner sc=new Scanner(System.in);
System.out.println("Enter the two numbers to do the operation:\n");
a=sc.nextInt();
b=sc.nextInt();
int max=a>b?a:b;
int g=gcd(a,b);
int p=-100000,q=-1000000;
for(int i=-max;i<=max;i++)
{
for(int j=-max;j<=max;j++)
{
if(((ai+bj)==g) && ((Math.abs(p)+Math.abs(q))>(Math.abs(i)+Math.abs(j)))) 
{
p=i;
q=j;
}
}
}
System.out.println(p+" "+q+" "+g);
}
private static int gcd(int a,int b)
{
if(b==0) return a;
else return gcd(b,a%b);
}
}