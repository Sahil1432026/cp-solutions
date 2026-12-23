fun readInt() = readln().toInt()
fun readInts() = readln().split(" ").map { it.toInt() }
fun readLongs() = readln().split(" ").map { it.toLong() }
fun readStrings() = readln().split(" ")

fun main() {
    val n = readInt()
    repeat(n)
    {
        val (a,b) = readInts()
        println(1440-a*60-b)
    }
}