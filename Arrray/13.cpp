// LeetCode 273 – Integer to English Words

class Solution {
public:

    string below20[20] = {
        "", "One", "Two", "Three", "Four",
        "Five", "Six", "Seven", "Eight", "Nine",
        "Ten", "Eleven", "Twelve", "Thirteen",
        "Fourteen", "Fifteen", "Sixteen",
        "Seventeen", "Eighteen", "Nineteen"
    };

    string tens[10] = {
        "", "", "Twenty", "Thirty", "Forty",
        "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"
    };

    string convert(int num) {

        if (num == 0)
            return "";

        if (num < 20)
            return below20[num] + " ";

        if (num < 100)
            return tens[num / 10] + " " + convert(num % 10);

        return below20[num / 100] + " Hundred " 
               + convert(num % 100);
    }

    string numberToWords(int num) {

        if (num == 0)
            return "Zero";

        string result = "";

        string units[] = {
            "Billion", "Million", "Thousand", ""
        };

        int values[] = {
            1000000000, 1000000, 1000, 1
        };

        for (int i = 0; i < 4; i++) {

            if (num >= values[i]) {

                int part = num / values[i];

                result += convert(part);
                result += units[i] + " ";

                num %= values[i];
            }
        }

        // Remove trailing spaces
        while (result.back() == ' ') {
            result.pop_back();
        }

        return result;
    }
};
