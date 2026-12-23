fun readInt() = readln().toInt()
fun readInts() = readln().split(" ").map { it.toInt() }
fun readLongs() = readln().split(" ").map { it.toLong() }
fun readStrings() = readln().split(" ")
fun possible_pile(n:Int,m:Int):Boolean
{
    if(n==m) return true
    else if(n%3!=0) return false
    return possible_pile(n/3,m) || possible_pile(2*(n/3),m)
}
fun main() {
    val t = readInt()
    val out = StringBuilder()
    repeat(t)
    {
        val (n,m) = readInts()
        if(possible_pile(n,m)) out.appendLine("YES")
        else out.appendLine("NO")
    }
    print(out)
}