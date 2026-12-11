CSC404 TEXT FILES LAB - 105 MINUTES

1. Extract the whole package to a writable folder.
2. Open CSC404_Lab_Text_Files_105_Minutes.pdf and follow Parts A to D.
3. Complete A_File_Basics_Starter.cpp, then BCD_Print_Jobs_Starter.cpp.
   Both starters contain TODOs and do not yet implement the required tasks.
4. Run each program with this extracted folder as its working directory.
   In an IDE, configure the working directory if necessary. A relative input
   filename is resolved from the working directory, not automatically from
   the location of the .cpp source file.
5. Input files:
   page_counts.txt             Part A numeric input
   print_jobs.txt              Parts B-D active record input
6. Each print-job line contains:
   jobId pages rate customerName
   Example: J001 12 0.20 Aina Rahman
   Names may contain spaces. There is no header row. fee is calculated.
7. Tests are independent unless the handout says to rerun after appending.
   fixtures/print_jobs_original.txt is the unchanged baseline.
   fixtures/print_jobs_empty.txt is intentionally zero bytes.
   fixtures/print_jobs_no_newline.txt has the baseline records but no final
   newline. Its last record must still be processed exactly once.
8. Expected generated files:
   page_summary.txt
   jobs_report.txt
9. After appending, rerun and choose N to regenerate the report without
   appending the same test record again. Restore the baseline for other tests.

Use standard C++11 or later. The supplied data is well formed; numeric
values are non-negative and job IDs are unique. Do not hard-code totals.
