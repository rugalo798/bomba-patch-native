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

// Function: sub_0016ED80
// Address: 0x16ed80 - 0x16edd0
void sub_0016ED80_0x16ed80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016ED80_0x16ed80");
#endif

    switch (ctx->pc) {
        case 0x16eda0u: goto label_16eda0;
        case 0x16edb4u: goto label_16edb4;
        case 0x16edbcu: goto label_16edbc;
        default: break;
    }

    ctx->pc = 0x16ed80u;

    // 0x16ed80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16ed80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16ed84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16ed84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ed88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16ed88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16ed8c: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x16ed8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x16ed90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16ed90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ed94: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x16ED94u;
    ctx->pc = 0x16ED98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ED94u;
    // 0x16ed98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x16ED9Cu;
    // 0x16ed9c: 0x0  nop
    ctx->pc = 0x16ed9cu;
    // NOP
label_16eda0:
    // 0x16eda0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16eda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16eda4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16eda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16eda8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x16eda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16edac: 0xc05baa6  jal         func_16EA98
    ctx->pc = 0x16EDACu;
    SET_GPR_U32(ctx, 31, 0x16EDB4u);
    ctx->pc = 0x16EDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EDACu;
    // 0x16edb0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EA98u, 0x16EDACu, 0x16EDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EDB4u;
label_16edb4:
    // 0x16edb4: 0xc05bb74  jal         func_16EDD0
    ctx->pc = 0x16EDB4u;
    SET_GPR_U32(ctx, 31, 0x16EDBCu);
    ctx->pc = 0x16EDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EDB4u;
    // 0x16edb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EDD0u, 0x16EDB4u, 0x16EDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EDBCu;
label_16edbc:
    // 0x16edbc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16edbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16edc0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16edc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16edc4: 0x805baac  j           func_16EAB0
    ctx->pc = 0x16EDC4u;
    ctx->pc = 0x16EDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EDC4u;
    // 0x16edc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EAB0u;
    sub_0016EAB0_0x16eab0(rdram, ctx, runtime); return;
    ctx->pc = 0x16EDCCu;
    // 0x16edcc: 0x0  nop
    ctx->pc = 0x16edccu;
    // NOP
    ctx->pc = 0x16edd0u;
}
