#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00171820
// Address: 0x171820 - 0x171840
void sub_00171820_0x171820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171820_0x171820");
#endif

    ctx->pc = 0x171820u;

    // 0x171820: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x171824: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x171824u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x171828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17182c: 0x2484e290  addiu       $a0, $a0, -0x1D70
    ctx->pc = 0x17182cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959760));
    // 0x171830: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171834: 0x805c602  j           func_171808
    ctx->pc = 0x171834u;
    ctx->pc = 0x171838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171834u;
    // 0x171838: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171808u;
    sub_00171808_0x171808(rdram, ctx, runtime); return;
    ctx->pc = 0x17183Cu;
    // 0x17183c: 0x0  nop
    ctx->pc = 0x17183cu;
    // NOP
    ctx->pc = 0x171840u;
}
