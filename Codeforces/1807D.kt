fun readInt() = readln().toInt()
fun readInts() = readln().split(" ").map { it.toInt() }
fun readLongs() = readln().split(" ").map { it.toLong() }
fun readStrings() = readln().split(" ")

fun main() {
    val t = readInt()
    val out = StringBuilder()
    repeat(t)
    {
        val (n,q) = readInts()
        val arr = readInts().toIntArray()
        var sum = IntArray(n+1)
        for(i in 1..n) sum[i]=sum[i-1]+arr[i-1]
        repeat(q)
        {
            val (l,r,k) = readInts()
            val remove = sum[r]-sum[l-1]
            val diff = r-l+1
            if(sum[n].mod(2)!=0)
            {
                if(diff%2!=0 && k%2!=0)
                {
                    if(remove%2==0) out.appendLine("NO")
                    else out.appendLine("YES")
                }
                else
                {
                    if(remove%2==0) out.appendLine("YES")
                    else out.appendLine("NO")
                }
            }
            else
            {
                if(diff%2!=0 && k%2!=0)
                {
                    if(remove%2==0) out.appendLine("YES")
                    else out.appendLine("NO")
                }
                else
                {
                    if(remove%2==0) out.appendLine("NO")
                    else out.appendLine("YES")
                }
            }
        }
    }
    print(out)
}