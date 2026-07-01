// ***********************************************************************
// Assembly         : task_scheduler
// Author           : viknash
// ***********************************************************************
// <copyright file="alignment.h" >
//     Copyright (c) viknash. All rights reserved.
// </copyright>
// <summary></summary>
// ***********************************************************************
#pragma once
// Match the CPU cache line size (see cache.h) to prevent false sharing between
// concurrently-written fields that happen to land on the same cache line.
#define ALIGNMENT 64

#pragma pack(ALIGNMENT)
#define class_alignment alignas(ALIGNMENT)