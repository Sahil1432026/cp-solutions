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
        var arr = readInts().toIntArray()
        for(i in 0 until n)
        {
            val (_,s) = readStrings()
            for(x in s)
            {
                if(x=='U') arr[i]=(arr[i]-1).mod(10)
                else if(x=='D') arr[i]=(arr[i]+1).mod(10)
            }
        }
        out.appendLine(arr.joinToString(" "))
    }
    print(out)
}