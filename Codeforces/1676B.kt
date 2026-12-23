fun readInt() = readln().toInt()
fun readInts() = readln().split(" ").map { it.toInt() }
fun readLongs() = readln().split(" ").map { it.toLong() }
fun readStrings() = readln().split(" ")
fun main() {
    val t = readInt()
    val out = StringBuilder()
    repeat(t)
    {
        val n = readInt()
        val arr = readInts().toIntArray()
        val target = arr.min()
        out.appendLine(arr.sumOf{it-target})
    }
    print(out)
}