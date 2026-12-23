fun readInt() = readln().trim().toInt()
fun readInts() = readln().trim().split(" ").map { it.toInt() }
fun readLongs() = readln().trim().split(" ").map { it.toLong() }
fun readStrings() = readln().trim().split(" ")

fun main() {
    var s = readln().toMutableList()
    if(s.size<4)
    {
        println(-1)
        return
    }
    var minidx=0
    while(minidx<s.size && s[minidx]!='[') minidx++
    if(s.size==minidx)
    {
        println(-1)
        return
    }
    var colons = mutableListOf<Int>()
    var lines = mutableListOf<Int>()
    var maxidx = -1
    var idx=minidx
    while(s.size>idx)
    {
        if(s[idx]=='|') lines.add(idx)
        else if(s[idx]==':') colons.add(idx)
        else if(s[idx]==']') maxidx=idx
        idx++
    }
    if(maxidx==-1 || colons.size<2)
    {
        println(-1)
        return
    }
    var min_colon_idx=-1
    for(i in 0 until colons.size)
    {
        if(colons[i]>minidx)
        {
            min_colon_idx=i
            break
        }
    }
    if(min_colon_idx==-1)
    {
        println(-1)
        return
    }
    var max_colon_idx=-1
    for(i in 0 until colons.size)
    {
        if(colons[i]<maxidx) max_colon_idx=i
    }
    if(max_colon_idx==-1 || max_colon_idx<=min_colon_idx)
    {
        println(-1)
        return
    }
    var min_line_idx=-1
    var max_line_idx=-1
    for(i in 0 until lines.size)
    {
        if(lines[i]>colons[min_colon_idx])
        {
            min_line_idx=i
            break
        }
    }
    for(i in 0 until lines.size)
    {
        if(lines[i]<colons[max_colon_idx]) max_line_idx=i
    }
    if(min_line_idx!=-1) println(5+max_line_idx-min_line_idx)
    else println(4)
}