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

// Function: sub_0016EAC8
// Address: 0x16eac8 - 0x16eb08
void sub_0016EAC8_0x16eac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EAC8_0x16eac8");
#endif

    switch (ctx->pc) {
        case 0x16eae4u: goto label_16eae4;
        case 0x16eaf0u: goto label_16eaf0;
        default: break;
    }

    ctx->pc = 0x16eac8u;

    // 0x16eac8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16eac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16eacc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16eaccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16ead0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16ead0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ead4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16ead4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16ead8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16ead8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16eadc: 0xc05baa6  jal         func_16EA98
    ctx->pc = 0x16EADCu;
    SET_GPR_U32(ctx, 31, 0x16EAE4u);
    ctx->pc = 0x16EAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EADCu;
    // 0x16eae0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EA98u, 0x16EADCu, 0x16EAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EAE4u;
label_16eae4:
    // 0x16eae4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16eae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16eae8: 0xc05bac2  jal         func_16EB08
    ctx->pc = 0x16EAE8u;
    SET_GPR_U32(ctx, 31, 0x16EAF0u);
    ctx->pc = 0x16EAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EAE8u;
    // 0x16eaec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EB08u, 0x16EAE8u, 0x16EAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EAF0u;
label_16eaf0:
    // 0x16eaf0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16eaf0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16eaf4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16eaf4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16eaf8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16eaf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16eafc: 0x805baac  j           func_16EAB0
    ctx->pc = 0x16EAFCu;
    ctx->pc = 0x16EB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EAFCu;
    // 0x16eb00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EAB0u;
    sub_0016EAB0_0x16eab0(rdram, ctx, runtime); return;
    ctx->pc = 0x16EB04u;
    // 0x16eb04: 0x0  nop
    ctx->pc = 0x16eb04u;
    // NOP
    ctx->pc = 0x16eb08u;
}
