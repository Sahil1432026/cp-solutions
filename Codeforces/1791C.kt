fun readInt() = readln().toInt()
fun readInts() = readln().split(" ").map { it.toInt() }
fun readLongs() = readln().split(" ").map { it.toLong() }
fun readStrings() = readln().split(" ")
fun shortest_length(s:String):Int
{
    if(s.length==0) return 0
    if(s[0]!=s[s.length-1]) return shortest_length(s.substring(1,s.length-1))
    return s.length
}
fun main() {
    val t = readInt()
    val out = StringBuilder()
    repeat(t)
    {
        val n = readInt()
        val s = readln()
        out.appendLine(shortest_length(s))
    }
    print(out)
}