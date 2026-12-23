fun readInt() = readln().trim().toInt()
fun readInts() = readln().trim().split(" ").map { it.toInt() }
fun readLongs() = readln().trim().split(" ").map { it.toLong() }
fun readStrings() = readln().trim().split(" ")

fun main() {
    val (n,m) = readInts()
    val a = readInts()
    val b = readInts()
    var arr = IntArray(m+1){1}
    for(i in 1 until m)
    {
        if(a[i]!=a[i-1])
        {
            if((b[i]+b[i-1])<=n) arr[i+1]=arr[i]+1
            else arr[i+1]=arr[i]
        }
        else arr[i+1]=arr[i]
    }
    val q = readInt()
    repeat(q)
    {
        val(l,r) = readInts()
        println(arr[r]-arr[l]+1)
    }
}