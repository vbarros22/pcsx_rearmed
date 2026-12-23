#ifndef __P_SPU_CONFIG_H__
#define __P_SPU_CONFIG_H__

// user settings

typedef struct
{
 int        iVolume;
 int        iXAPitch;
 int        iUseReverb;
 int        iUseInterpolation;
 int        iTempo;
 int        iUseThread;
 int        iDecodeLE;   // store voice 1/3 decode buffers little-endian

#ifdef C64X_DSP
 // status
 int        iThreadAvail;
#endif
} SPUConfig;

extern SPUConfig spu_config;

#endif /* __P_SPU_CONFIG_H__ */
