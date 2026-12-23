import kotlin.math.abs
fun readInt() = readln().trim().toInt()
fun readInts() = readln().trim().split(" ").map { it.toInt() }
fun readLongs() = readln().trim().split(" ").map { it.toLong() }
fun readStrings() = readln().trim().split(" ")

fun main() {
    val t = readInt()
    repeat(t)
    {
        val (n,a,b) = readInts()
        var max_dis=0
        for(i in 1..n)
        {
            if(minOf(abs(i-a),abs(i-b))>max_dis) max_dis=minOf(abs(i-a),abs(i-b))
        }
        println(max_dis)
    }
}