#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CF848
// Address: 0x8cf848 - 0x8cf858
void title_sub_008CF848_0x8cf848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CF848_0x8cf848");
#endif

    ctx->pc = 0x8cf848u;

    // 0x8cf848: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cf848u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cf84c: 0x8235540  j           func_8D5500
    ctx->pc = 0x8CF84Cu;
    ctx->pc = 0x8CF850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF84Cu;
    // 0x8cf850: 0x24a564b8  addiu       $a1, $a1, 0x64B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    title_sub_008D5500_0x8d5500(rdram, ctx, runtime); return;
    ctx->pc = 0x8CF854u;
    // 0x8cf854: 0x0  nop
    ctx->pc = 0x8cf854u;
    // NOP
    ctx->pc = 0x8cf858u;
}
