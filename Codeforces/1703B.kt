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
        val s = readln()
        var ans = n
        var seen = BooleanArray(26)
        for(i in 0 until n)
        {
            if(!seen[s[i]-'A'])
            {
                seen[s[i]-'A']=true
                ans++
            }
        }
        out.appendLine(ans)
    }
    print(out)
}