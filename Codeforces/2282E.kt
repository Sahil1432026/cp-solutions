fun readInt() = readln().trim().toInt()
fun readInts() = readln().trim().split(" ").map { it.toInt() }
fun readLongs() = readln().trim().split(" ").map { it.toLong() }
fun readStrings() = readln().trim().split(" ")

fun main() {
    val t = readInt()
    repeat(t)
    {
        val (n,k) = readLongs()
        val arr = readLongs()
        var lo = 0
        var hi = n.toInt()
        while(hi>lo)
        {
            var mid=lo+(hi-lo)/2
            val step = mid+1
            var sum = 0L
            var idx = mid
            while(idx<n)
            {
                sum+=arr[idx]
                idx+=step
            }
            if(sum<=k) hi = mid
            else lo = mid+1
        }
        println(lo)
    }
}