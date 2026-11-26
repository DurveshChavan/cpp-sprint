#pragma once

// -> it is modern SafeGaurd it 
// 	stops from defining duplicate calls of headers
// 
// #ifdef _LOG_H
// #define _LOG_H

void InitLog();
void Log(const char* message);

// 
// #endif
