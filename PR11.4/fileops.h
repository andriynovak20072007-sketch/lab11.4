#pragma once
#ifndef FILEOPS_H
#define FILEOPS_H

#include <string>

void createInputFile(const std::string& file);
void viewInputFile(const std::string& file);
void analyzeLines(const std::string& input, const std::string& output);

#endif