#ifndef FIX_IIR_FILTER_API_H
#define FIX_IIR_FILTER_API_H

#include "AudioEffect_DataType.h"

#ifdef WIN32
#define AT_IIR_FILTER(x)
#define AT_IIR_FILTER_CODE
#define AT_IIR_FILTER_CONST
#define AT_IIR_FILTER_SPARSE_CODE
#define AT_IIR_FILTER_SPARSE_CONST
#else
#define AT_IIR_FILTER(x)              __attribute__((section(#x)))
#define AT_IIR_FILTER_CODE			  AT_IIR_FILTER(.iir_filter_code)
#define AT_IIR_FILTER_CONST			  AT_IIR_FILTER(.iir_filter_const)
#define AT_IIR_FILTER_SPARSE_CODE     AT_IIR_FILTER(.iir_filter_sparse_code)
#define AT_IIR_FILTER_SPARSE_CONST    AT_IIR_FILTER(.iir_filter_sparse_const)
#endif

struct iir_filter_param {
    int channel;
    int n_section;
    int *sos_matrix;
    af_DataType pcm_info;
};

int need_fix_iir_filter_buf(struct iir_filter_param *param);
int fix_iir_filter_init(void *work_buf, struct iir_filter_param *param);
int fix_iir_filter_update(void *work_buf, struct iir_filter_param *param);
int fix_iir_filter_run(void *work_buf, int *in_buf, int *out_buf, int per_channel_npoint);

#endif // !FIX_IIR_FILTER_API_H
