fun readInt() = readln().toInt()
fun readInts() = readln().split(" ").map { it.toInt() }
fun readLongs() = readln().split(" ").map { it.toLong() }
fun readStrings() = readln().split(" ")

fun main() {
    val n = readInt()
    for(z in 0 until n)
    {
        val s = readln()
        var f = IntArray(26)
        for(i in 0 until s.length)
        {
            f[s[i]-'a']++
        }
        var diverse = true
        for(i in 0 until 26)
        {
            if(f[i]>1)
            {
                diverse = false
                break
            }
        }
        if(!diverse)
        {
            println("No")
            continue
        }
        var char = mutableListOf<Char>()
        for(i in 0 until 26)
        {
            if(f[i]==1) char.add('a'+i)
        }
        for(i in 1 until char.size)
        {
            if(char[i]!=char[i-1]+1)
            {
                diverse=false
                break
            }
        }
        if(diverse) println("Yes")
        else println("No")
    }
}