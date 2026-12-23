fun readInt() = readln().trim().toInt()
fun readInts() = readln().trim().split(" ").map { it.toInt() }
fun readLongs() = readln().trim().split(" ").map { it.toLong() }
fun readStrings() = readln().trim().split(" ")

fun main() {
    val n = readInt()
    var max_x=Int.MIN_VALUE
    var max_y=Int.MIN_VALUE
    repeat(n)
    {
        val (a,b,c) = readStrings()
        var curr_x=b.toInt()
        var curr_y=c.toInt()
        if(curr_x>curr_y)
        {
            val tmp=curr_x
            curr_x=curr_y
            curr_y=tmp 
        }
        if(a=="+")
        {
            max_x=maxOf(max_x,curr_x)
            max_y=maxOf(max_y,curr_y)
        }
        else if(a=="?")
        {
            if((max_x<=curr_x && max_y<=curr_y) || (max_y<=curr_x && max_x<=curr_y)) println("YES")
            else println("NO")
        }
    }
}