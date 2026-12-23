fun readInt() = readln().trim().toInt()
fun readInts() = readln().trim().split(" ").map { it.toInt() }
fun readLongs() = readln().trim().split(" ").map { it.toLong() }
fun readStrings() = readln().trim().split(" ")

fun main() {
    val n = readInt()
    val arr = readInts().toMutableList()
    arr.shuffle()
    arr.sort()
    val max_elt=arr[n-1]
    arr.removeAt(n-1)
    val instability1=arr.max()-arr.min()
    arr.add(max_elt)
    arr.removeAt(0)
    val instability2=arr.max()-arr.min()
    println(minOf(instability1,instability2))
}