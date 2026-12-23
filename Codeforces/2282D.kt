fun readInt() = readln().trim().toInt()
fun readInts() = readln().trim().split(" ").map { it.toInt() }
fun readLongs() = readln().trim().split(" ").map { it.toLong() }
fun readStrings() = readln().trim().split(" ")

fun main() {
    val t = readInt()
    repeat(t)
    {
        val (n,q) = readInts()
        var arr = IntArray(n+1)
        for(i in 1..n) arr[i]=i
        var arr_a = IntArray(q)
        var arr_b = IntArray(q)
        for(i in 0 until q)
        {
            var (a,b) = readInts()
            arr_a[i]=a
            arr_b[i]=b
            val temp = arr[a]
            arr[a] = arr[b]
            arr[b] = temp
        }
        var countWrong = 0
        var idx = mutableListOf<Int>()
        for(i in 1..n)
        {
            if(arr[i]!=i)
            {
                countWrong++
                idx.add(i)
            }
        }
        if(countWrong!=2) println(0)
        else
        {
            for(i in 1..n) arr[i]=i
            var ans = 0
            val a = idx[0]
            val b = idx[1]
            for(i in 0 until q)
            {
                if((arr[arr_a[i]]==a && arr[arr_b[i]]==b)||(arr[arr_a[i]]==b && arr[arr_b[i]]==a)) ans++
                val temp = arr[arr_a[i]]
                arr[arr_a[i]] = arr[arr_b[i]]
                arr[arr_b[i]] = temp
            }
            println(ans)
        }
    }
}