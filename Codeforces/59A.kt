fun readInt() = readln().toInt()
fun readInts() = readln().split(" ").map { it.toInt() }
fun readLongs() = readln().split(" ").map { it.toLong() }
fun readStrings() = readln().split(" ")
fun countCapital(s:String) : Int
{
    var upper=0
    for(x in s) if(x.isUpperCase()) upper++
    return upper
}
fun countSmall(s:String) : Int
{
    var lower=0
    for(x in s) if(x.isLowerCase()) lower++
    return lower
}
fun main() {
    val s = readln()
    if(countCapital(s)>countSmall(s)) println(s.uppercase())
    else println(s.lowercase())
}