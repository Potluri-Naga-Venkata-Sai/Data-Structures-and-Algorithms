class Solution {
    public String simplifyPath(String path) {
        String files[] = path.split("/");
        Deque<String> stack = new ArrayDeque<>();
        for(String file: files){
            if(file.equals("") || file.equals(".")){
                continue;
            }else if(file.equals("..")){
                if(!stack.isEmpty()){
                    stack.pop();
                }
            }else{
                stack.push(file);
            }
        }
        StringBuilder ans = new StringBuilder();
        while(!stack.isEmpty()){
            ans.append("/").append(stack.removeLast());
        }
        return ans.length() == 0 ? "/" : ans.toString();
    }
}