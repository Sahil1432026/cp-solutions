fun readInt() = readln().toInt()
fun readInts() = readln().split(" ").map { it.toInt() }
fun readLongs() = readln().split(" ").map { it.toLong() }
fun readStrings() = readln().split(" ")
fun bishop_sum(a:Array<IntArray>, i:Int, j:Int, n:Int, m:Int):Int
{
    var ans = a[i][j]
    for(x in i-1 downTo 0) if(j-i+x>=0) ans+=a[x][j-i+x]
    for(x in i-1 downTo 0) if(j+i-x<m) ans+=a[x][j+i-x]
    for(x in i+1 until n) if(j-i+x<m) ans+=a[x][j-i+x]
    for(x in i+1 until n) if(j+i-x>=0) ans+=a[x][j+i-x]
    return ans
}
fun main() {
    val t = readInt()
    val out = StringBuilder()
    repeat(t)
    {
        val(n,m) = readInts()
        val a = Array(n){readInts().toIntArray()}
        var ans = Int.MIN_VALUE
        for(i in 0 until n) for(j in 0 until m)
        {
            val sum = bishop_sum(a,i,j,n,m)
            if(sum>ans) ans=sum
        }
        out.appendLine(ans)
    }
    print(out)
}