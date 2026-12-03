#include <vector>
#include <string>
#include <iostream>
#include <array>
#include <string>
#include <vector>

// Round down all provided student scores.
std::vector<int> round_down_scores(std::vector<double> student_scores)
{
    // int n = student_scores.size();
    std::vector<int> new_student_scores;
   
   for (int std : student_scores){
    new_student_scores.push_back(static_cast<int>(std));
   }
   
   
    // for (int i = 0; i < n; i++)
    // {
    //     new_student_scores.push_back(static_cast<int>(student_scores[i]));
    // }
    return new_student_scores;
}

// Count the number of failing students out of the group provided.
int count_failed_students(std::vector<int> student_scores)
{
    int count = 0;
    for (int i = 0; i < student_scores.size(); i++)
    {
        if (student_scores[i] <= 40)
        {
            count++;
        }
    }
    return count;
}

// Create a list of grade thresholds based on the provided highest grade.
std::array<int, 4> letter_grades(int highest_score)
{
    int points = highest_score - 40;
    int range = points / 4;
    std::array<int, 4> grades = {41, 41 + range, 41 + 2 * range, 41 + 3 * range};
    return grades;
}

// Organize the student's rank, name, and grade information in ascending order.
std::vector<std::string> student_ranking(std::vector<int> student_scores, std::vector<std::string> student_names)
{
    std::vector<std::string> list;
    std::size_t n = student_scores.size();
    std::vector<std::string> vec = {};
    std::string str = "";
    for (int i = 0; i < n; i++)
    {
        str = std::to_string(i + 1) + ". " + student_names[i] + ": " + std::to_string(student_scores[i]);
        vec.push_back(str);
    }
    return {vec};
}

// Create a string that contains the name of the first student to make a perfect
// score on the exam.
std::string perfect_score(std::vector<int> student_scores,
                          std::vector<std::string> student_names)
{
    std::vector<std::string> vec = student_ranking(student_scores, student_names);
    int n = vec.size();
    for (int i = 0; i < n; i++)
    {
        if (student_scores.at(i) == 100)
        {
            return student_names[i];
        }
    }
    return "";
}
