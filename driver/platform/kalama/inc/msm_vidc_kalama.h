/* SPDX-License-Identifier: GPL-2.0-only */
/*
 * Copyright (c) Qualcomm Technologies, Inc. and/or its subsidiaries.
 */

#ifndef _MSM_VIDC_KALAMA_H_
#define _MSM_VIDC_KALAMA_H_

#include "msm_vidc_core.h"

#if defined(CONFIG_MSM_VIDC_KALAMA)
int msm_vidc_get_platform_data_kalama(struct msm_vidc_core *core);
int msm_vidc_init_platform_kalama(struct msm_vidc_core *core);
#else
static inline int msm_vidc_get_platform_data_kalama(struct msm_vidc_core *core)
{
	return -EINVAL;
}

static inline int msm_vidc_init_platform_kalama(struct msm_vidc_core *core)
{
	return -EINVAL;
}
#endif

#endif // _MSM_VIDC_KALAMA_H_
