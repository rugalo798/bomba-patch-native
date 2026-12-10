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

// Function: sub_001D6980
// Address: 0x1d6980 - 0x1d6a30
void sub_001D6980_0x1d6980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6980_0x1d6980");
#endif

    switch (ctx->pc) {
        case 0x1d69acu: goto label_1d69ac;
        case 0x1d69b8u: goto label_1d69b8;
        case 0x1d69c8u: goto label_1d69c8;
        case 0x1d69d8u: goto label_1d69d8;
        case 0x1d69e0u: goto label_1d69e0;
        case 0x1d69e4u: goto label_1d69e4;
        case 0x1d69ecu: goto label_1d69ec;
        case 0x1d6a10u: goto label_1d6a10;
        default: break;
    }

    ctx->pc = 0x1d6980u;

    // 0x1d6980: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d6980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d6984: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d6984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d6988: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d6988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d698c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d698cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d6990: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d6990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d6994: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d6994u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6998: 0x8f849c68  lw          $a0, -0x6398($gp)
    ctx->pc = 0x1d6998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941800)));
    // 0x1d699c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D699Cu;
    {
        const bool branch_taken_0x1d699c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d699c) {
            ctx->pc = 0x1D69B0u;
            goto label_1d69b0;
        }
    }
    ctx->pc = 0x1D69A4u;
    // 0x1d69a4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D69A4u;
    SET_GPR_U32(ctx, 31, 0x1D69ACu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D69A4u, 0x1D69ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D69ACu;
label_1d69ac:
    // 0x1d69ac: 0xaf809c68  sw          $zero, -0x6398($gp)
    ctx->pc = 0x1d69acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941800), GPR_U32(ctx, 0));
label_1d69b0:
    // 0x1d69b0: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1D69B0u;
    SET_GPR_U32(ctx, 31, 0x1D69B8u);
    ctx->pc = 0x1D69B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D69B0u;
    // 0x1d69b4: 0xaf919c64  sw          $s1, -0x639C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941796), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1D69B0u, 0x1D69B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D69B8u;
label_1d69b8:
    // 0x1d69b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d69b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d69bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d69bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d69c0: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1D69C0u;
    SET_GPR_U32(ctx, 31, 0x1D69C8u);
    ctx->pc = 0x1D69C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D69C0u;
    // 0x1d69c4: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1D69C0u, 0x1D69C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D69C8u;
label_1d69c8:
    // 0x1d69c8: 0x11182a  slt         $v1, $zero, $s1
    ctx->pc = 0x1d69c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1d69cc: 0xaf829c68  sw          $v0, -0x6398($gp)
    ctx->pc = 0x1d69ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941800), GPR_U32(ctx, 2));
    // 0x1d69d0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D69D0u;
    {
        const bool branch_taken_0x1d69d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D69D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D69D0u;
        // 0x1d69d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d69d0) {
            ctx->pc = 0x1D69E0u;
            goto label_1d69e0;
        }
    }
    ctx->pc = 0x1D69D8u;
label_1d69d8:
    // 0x1d69d8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1D69D8u;
    {
        const bool branch_taken_0x1d69d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D69DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D69D8u;
        // 0x1d69dc: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d69d8) {
            ctx->pc = 0x1D6A10u;
            goto label_1d6a10;
        }
    }
    ctx->pc = 0x1D69E0u;
label_1d69e0:
    // 0x1d69e0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d69e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d69e4:
    // 0x1d69e4: 0xc074e60  jal         func_1D3980
    ctx->pc = 0x1D69E4u;
    SET_GPR_U32(ctx, 31, 0x1D69ECu);
    ctx->pc = 0x1D69E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D69E4u;
    // 0x1d69e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3980u, 0x1D69E4u, 0x1D69ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D69ECu;
label_1d69ec:
    // 0x1d69ec: 0x8f849c68  lw          $a0, -0x6398($gp)
    ctx->pc = 0x1d69ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941800)));
    // 0x1d69f0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1d69f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d69f4: 0x211182a  slt         $v1, $s0, $s1
    ctx->pc = 0x1d69f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1d69f8: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x1d69f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x1d69fc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1d69fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1d6a00: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D6A00u;
    {
        const bool branch_taken_0x1d6a00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6A00u;
        // 0x1d6a04: 0x26520030  addiu       $s2, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6a00) {
            ctx->pc = 0x1D69E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d69e4;
        }
    }
    ctx->pc = 0x1D6A08u;
    // 0x1d6a08: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1D6A08u;
    {
        const bool branch_taken_0x1d6a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6a08) {
            ctx->pc = 0x1D69D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d69d8;
        }
    }
    ctx->pc = 0x1D6A10u;
label_1d6a10:
    // 0x1d6a10: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d6a10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d6a14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d6a14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d6a18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d6a18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d6a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D6A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6A1Cu;
        // 0x1d6a20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6A24u;
    // 0x1d6a24: 0x0  nop
    ctx->pc = 0x1d6a24u;
    // NOP
    // 0x1d6a28: 0x0  nop
    ctx->pc = 0x1d6a28u;
    // NOP
    // 0x1d6a2c: 0x0  nop
    ctx->pc = 0x1d6a2cu;
    // NOP
    ctx->pc = 0x1d6a30u;
}
