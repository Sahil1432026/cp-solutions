fun readInt() = readln().trim().toInt()
fun readInts() = readln().trim().split(" ").map { it.toInt() }
fun readLongs() = readln().trim().split(" ").map { it.toLong() }
fun readStrings() = readln().trim().split(" ")

fun main() {
    val (n,k) = readInts()
    if(n<k.toLong()*(k+1)/2)
    {
        println("NO")
        return
    }
    else if((n==4 && k==2) || (n==8 && k==3))
    {
        println("NO")
        return
    }
    if(k==1)
    {
        println("YES")
        println(n)
        return
    }
    var final=IntArray(k)
    val base_sum=k.toLong()*(k-1)/2
    var elt=((n-base_sum)/k).toInt()
    var temp=n
    for(i in 0 until k)
    {
        final[i]=elt
        temp-=elt
        elt++
    }
    var idx=k-1
    while(temp>0)
    {
        final[idx]++
        idx--
        temp--
    }
    if(k>1 && final[1]>2 && final[0]==1)
    {
        final[k-1]+=final[1]-2
        final[1]=2
    }
    println("YES")
    println(final.joinToString(" "))
}