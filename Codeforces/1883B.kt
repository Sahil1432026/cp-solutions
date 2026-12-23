fun readInt() = readln().toInt()
fun readInts() = readln().split(" ").map { it.toInt() }
fun readLongs() = readln().split(" ").map { it.toLong() }
fun readStrings() = readln().split(" ")
fun main() {
    val t = readInt()
    val out = StringBuilder()
    repeat(t)
    {
        var (n,k) = readInts()
        val s = readln()
        var freq = IntArray(26)
        for(x in s) freq[x-'a']++
        while(k>0)
        {
            var still_odd = false
            for(i in 0 until 26)
            {
                if(freq[i].mod(2)!=0)
                {
                    still_odd = true
                    freq[i]--
                    k--
                    if(k==0) break
                }
            }
            if(!still_odd) break
        }
        var oddf=0
        for(i in 0 until 26)
        {
            if(freq[i].mod(2)!=0) oddf++
            if(oddf>1)
            {
                out.appendLine("NO")
                break
            }
        }
        if(oddf<=1) out.appendLine("YES")
    }
    print(out)
}