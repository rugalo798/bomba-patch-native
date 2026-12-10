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

// Function: sub_0016EBC0
// Address: 0x16ebc0 - 0x16ebf0
void sub_0016EBC0_0x16ebc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EBC0_0x16ebc0");
#endif

    switch (ctx->pc) {
        case 0x16ebd4u: goto label_16ebd4;
        case 0x16ebdcu: goto label_16ebdc;
        default: break;
    }

    ctx->pc = 0x16ebc0u;

    // 0x16ebc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16ebc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16ebc4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16ebc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16ebc8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x16ebc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16ebcc: 0xc05baa6  jal         func_16EA98
    ctx->pc = 0x16EBCCu;
    SET_GPR_U32(ctx, 31, 0x16EBD4u);
    ctx->pc = 0x16EBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EBCCu;
    // 0x16ebd0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EA98u, 0x16EBCCu, 0x16EBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EBD4u;
label_16ebd4:
    // 0x16ebd4: 0xc05bafc  jal         func_16EBF0
    ctx->pc = 0x16EBD4u;
    SET_GPR_U32(ctx, 31, 0x16EBDCu);
    ctx->pc = 0x16EBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EBD4u;
    // 0x16ebd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EBF0u, 0x16EBD4u, 0x16EBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EBDCu;
label_16ebdc:
    // 0x16ebdc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16ebdcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ebe0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16ebe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16ebe4: 0x805baac  j           func_16EAB0
    ctx->pc = 0x16EBE4u;
    ctx->pc = 0x16EBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EBE4u;
    // 0x16ebe8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EAB0u;
    sub_0016EAB0_0x16eab0(rdram, ctx, runtime); return;
    ctx->pc = 0x16EBECu;
    // 0x16ebec: 0x0  nop
    ctx->pc = 0x16ebecu;
    // NOP
    ctx->pc = 0x16ebf0u;
}
