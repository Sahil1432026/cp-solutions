fun readInt() = readln().toInt()
fun readInts() = readln().split(" ").map { it.toInt() }
fun readLongs() = readln().split(" ").map { it.toLong() }
fun readStrings() = readln().split(" ")

fun main() {
    val n = readInt()
    var arr = readInts().toIntArray()
    arr.shuffle()
    arr.sortDescending()
    val sum = IntArray(100)
    sum[0]=arr[0]
    for(i in 1 until n) sum[i]+=sum[i-1]+arr[i]
    val total = sum[n-1]
    for(i in 0 until n)
    if(sum[i]>total/2)
    {
        println(i+1)
        return
    }
}