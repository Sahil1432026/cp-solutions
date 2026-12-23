import kotlin.math.abs
fun readInt() = readln().toInt()
fun readInts() = readln().split(" ").map { it.toInt() }
fun readLongs() = readln().split(" ").map { it.toLong() }
fun readStrings() = readln().split(" ")
fun difference(s1:String,s2:String):Int
{
    val n = s1.length
    var ans = 0
    for(i in 0 until n) ans+=abs(s1[i]-s2[i])
    return ans
}
fun main() {
    val t = readInt()
    val out = StringBuilder()
    repeat(t)
    {
        val(a,b) = readInts()
        val s = Array(a) {readln()}
        var ans = Int.MAX_VALUE
        for(i in 0 until a-1) for(j in i+1 until a) if(difference(s[i],s[j])<ans) ans = difference(s[i],s[j])
        out.appendLine(ans)
    }
    print(out)
}