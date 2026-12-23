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
        var pref = IntArray(n)
        pref[0]=1
        var suff = IntArray(n)
        suff[n-1]=1
        var seen = BooleanArray(26)
        seen[s[0]-'a']=true
        for(i in 1 until n)
        {
            if(!seen[s[i]-'a'])
            {
                pref[i]=pref[i-1]+1
                seen[s[i]-'a']=true
            }
            else pref[i]=pref[i-1]
        }
        for(i in 0 until 26) seen[i]=false
        seen[s[n-1]-'a']=true
        for(i in n-2 downTo 0)
        {
            if(!seen[s[i]-'a'])
            {
                suff[i]=suff[i+1]+1
                seen[s[i]-'a']=true
            }
            else suff[i]=suff[i+1]
        }
        var ans = pref[n-1]
        for(i in 0 until n-1) if((pref[i]+suff[i+1])>ans) ans=pref[i]+suff[i+1]
        out.appendLine(ans)
    }
    print(out)
}