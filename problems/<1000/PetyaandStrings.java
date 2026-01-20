/*Idea:
Lexicographical comparison between two strings of equal length, case-insensitive. You should print -1 if the first is shorter, 1 if it is longer, or 0 if they are identical.*/
import java.io.*;
import java.util.*;

public class PetyaandStrings {
    static class FastReader {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st;
        String next() {
            while (st == null || !st.hasMoreElements()) {
                try { 
                    st = new StringTokenizer(br.readLine()); 
                }
                catch (IOException e) { 
                    e.printStackTrace(); 
                }
            }
            return st.nextToken();
        }

        String nextLine() {
            try {
                String line = br.readLine();
                if (line != null) {
                    st = new StringTokenizer(line); 
                }
                return line;
            } catch (IOException e) {
                e.printStackTrace();
                return null;
            }
        }

        int nextInt() { 
            return Integer.parseInt(next()); 
        }

        long nextLong() { 
            return Long.parseLong(next()); 
        }

        double nextDouble() { 
            return Double.parseDouble(next()); 
        }

        String readLine() {
            try {
                return br.readLine();
            } catch (IOException e) {
                e.printStackTrace();
                return null;
            }
        }

        String readString() {
            return next();
        }
        void close() {
            try {
                br.close();
            } catch (IOException e) {
                e.printStackTrace();
            }
        }
    }

    public static void main(String[] args) {
        FastReader fr = new FastReader();
        PrintWriter out = new PrintWriter(System.out);

        String S1=fr.nextLine();//input
        String S2=fr.nextLine();//input

        int result=S1.compareToIgnoreCase(S2);//comparison of both strings

        if(result>0){//verification of results
        	out.println("1");
        }else if(result==0){
        	out.println("0");
        }else{
        	out.println("-1");
        }
        
        out.flush();
        fr.close(); 
    }
}
