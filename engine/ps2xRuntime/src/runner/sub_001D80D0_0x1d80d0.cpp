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

// Function: sub_001D80D0
// Address: 0x1d80d0 - 0x1d8140
void sub_001D80D0_0x1d80d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D80D0_0x1d80d0");
#endif

    switch (ctx->pc) {
        case 0x1d80fcu: goto label_1d80fc;
        case 0x1d8104u: goto label_1d8104;
        case 0x1d8124u: goto label_1d8124;
        default: break;
    }

    ctx->pc = 0x1d80d0u;

    // 0x1d80d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d80d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d80d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d80d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d80d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d80d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d80dc: 0x90830078  lbu         $v1, 0x78($a0)
    ctx->pc = 0x1d80dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x1d80e0: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D80E0u;
    {
        const bool branch_taken_0x1d80e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D80E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D80E0u;
        // 0x1d80e4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d80e0) {
            ctx->pc = 0x1D8124u;
            goto label_1d8124;
        }
    }
    ctx->pc = 0x1D80E8u;
    // 0x1d80e8: 0x96030044  lhu         $v1, 0x44($s0)
    ctx->pc = 0x1d80e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1d80ec: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D80ECu;
    {
        const bool branch_taken_0x1d80ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d80ec) {
            ctx->pc = 0x1D80FCu;
            goto label_1d80fc;
        }
    }
    ctx->pc = 0x1D80F4u;
    // 0x1d80f4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1D80F4u;
    {
        const bool branch_taken_0x1d80f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D80F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D80F4u;
        // 0x1d80f8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d80f4) {
            ctx->pc = 0x1D8128u;
            goto label_1d8128;
        }
    }
    ctx->pc = 0x1D80FCu;
label_1d80fc:
    // 0x1d80fc: 0xc07605c  jal         func_1D8170
    ctx->pc = 0x1D80FCu;
    SET_GPR_U32(ctx, 31, 0x1D8104u);
    ctx->pc = 0x1D8170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8170u, 0x1D80FCu, 0x1D8104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8104u;
label_1d8104:
    // 0x1d8104: 0x92030079  lbu         $v1, 0x79($s0)
    ctx->pc = 0x1d8104u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 121)));
    // 0x1d8108: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D8108u;
    {
        const bool branch_taken_0x1d8108 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8108) {
            ctx->pc = 0x1D8124u;
            goto label_1d8124;
        }
    }
    ctx->pc = 0x1D8110u;
    // 0x1d8110: 0xc60c0054  lwc1        $f12, 0x54($s0)
    ctx->pc = 0x1d8110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d8114: 0x92050077  lbu         $a1, 0x77($s0)
    ctx->pc = 0x1d8114u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 119)));
    // 0x1d8118: 0x8e060050  lw          $a2, 0x50($s0)
    ctx->pc = 0x1d8118u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1d811c: 0xc078a64  jal         func_1E2990
    ctx->pc = 0x1D811Cu;
    SET_GPR_U32(ctx, 31, 0x1D8124u);
    ctx->pc = 0x1D8120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D811Cu;
    // 0x1d8120: 0x8e040058  lw          $a0, 0x58($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2990u, 0x1D811Cu, 0x1D8124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8124u;
label_1d8124:
    // 0x1d8124: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d8124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1d8128:
    // 0x1d8128: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d8128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d812c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D812Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D812Cu;
        // 0x1d8130: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D812Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8134u;
    // 0x1d8134: 0x0  nop
    ctx->pc = 0x1d8134u;
    // NOP
    // 0x1d8138: 0x0  nop
    ctx->pc = 0x1d8138u;
    // NOP
    // 0x1d813c: 0x0  nop
    ctx->pc = 0x1d813cu;
    // NOP
    ctx->pc = 0x1d8140u;
}
