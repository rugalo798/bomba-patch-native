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

// Function: title_sub_008CF650
// Address: 0x8cf650 - 0x8cf660
void title_sub_008CF650_0x8cf650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CF650_0x8cf650");
#endif

    ctx->pc = 0x8cf650u;

    // 0x8cf650: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cf650u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cf654: 0x8235540  j           func_8D5500
    ctx->pc = 0x8CF654u;
    ctx->pc = 0x8CF658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF654u;
    // 0x8cf658: 0x24a564a0  addiu       $a1, $a1, 0x64A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    title_sub_008D5500_0x8d5500(rdram, ctx, runtime); return;
    ctx->pc = 0x8CF65Cu;
    // 0x8cf65c: 0x0  nop
    ctx->pc = 0x8cf65cu;
    // NOP
    ctx->pc = 0x8cf660u;
}
