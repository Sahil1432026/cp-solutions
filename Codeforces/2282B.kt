fun readInt() = readln().trim().toInt()
fun readInts() = readln().trim().split(" ").map { it.toInt() }
fun readLongs() = readln().trim().split(" ").map { it.toLong() }
fun readStrings() = readln().trim().split(" ")
fun main(){
    val q = readInt()
    val expiry = mutableMapOf<String,Long>()
    repeat(q)
    {
        val parts = readStrings()
        val t = parts[0].toLong()
        val event = parts[1]
        val name = parts[2]
        if(event=="BUY")
        {
            val d=parts[3].toLong()
            val current_Expiry=expiry[name]?:-1L
            if(t<current_Expiry) expiry[name]=current_Expiry+d
            else expiry[name]=t+d
        }
        else
        {
            val current_Expiry=expiry[name]?:-1L
            if(current_Expiry<=t) println("NO")
            else println("YES")
        }
    }
}