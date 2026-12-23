fun readInt() = readln().trim().toInt()
fun readInts() = readln().trim().split(" ").map { it.toInt() }

fun main() {
    val t = readInt()
    repeat(t)
    {
        val (n,m,k) = readInts()
        val cards = n/k
        val x=if(m<=cards) m else cards
        val jokers_remaining=if(m<=cards) 0 else m-cards
        val y=(jokers_remaining+k-2)/(k-1)
        println(x-y)
    }
}