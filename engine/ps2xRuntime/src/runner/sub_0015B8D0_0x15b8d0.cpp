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

// Function: sub_0015B8D0
// Address: 0x15b8d0 - 0x15b9a0
void sub_0015B8D0_0x15b8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B8D0_0x15b8d0");
#endif

    switch (ctx->pc) {
        case 0x15b920u: goto label_15b920;
        case 0x15b930u: goto label_15b930;
        case 0x15b938u: goto label_15b938;
        case 0x15b940u: goto label_15b940;
        default: break;
    }

    ctx->pc = 0x15b8d0u;

    // 0x15b8d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15b8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15b8d4: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x15b8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x15b8d8: 0x3c160036  lui         $s6, 0x36
    ctx->pc = 0x15b8d8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)54 << 16));
    // 0x15b8dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15b8dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15b8e0: 0x26c3e140  addiu       $v1, $s6, -0x1EC0
    ctx->pc = 0x15b8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959424));
    // 0x15b8e4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15b8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15b8e8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15b8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15b8ec: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15b8ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15b8f0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15b8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x15b8f4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x15b8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x15b8f8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x15b8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x15b8fc: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x15b8fcu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x35E140u));
    // 0x15b900: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x15B900u;
    {
        const bool branch_taken_0x15b900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B900u;
        // 0x15b904: 0x3c150036  lui         $s5, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b900) {
            ctx->pc = 0x15B958u;
            goto label_15b958;
        }
    }
    ctx->pc = 0x15B908u;
    // 0x15b908: 0x3c140036  lui         $s4, 0x36
    ctx->pc = 0x15b908u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)54 << 16));
    // 0x15b90c: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x15b90cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b910: 0x26b2e138  addiu       $s2, $s5, -0x1EC8
    ctx->pc = 0x15b910u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959416));
    // 0x15b914: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x15b914u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15b918: 0x2690e10c  addiu       $s0, $s4, -0x1EF4
    ctx->pc = 0x15b918u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294959372));
    // 0x15b91c: 0x0  nop
    ctx->pc = 0x15b91cu;
    // NOP
label_15b920:
    // 0x15b920: 0xfe510000  sd          $s1, 0x0($s2)
    ctx->pc = 0x15b920u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 17));
    // 0x15b924: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15b924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15b928: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x15B928u;
    SET_GPR_U32(ctx, 31, 0x15B930u);
    ctx->pc = 0x15B92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B928u;
    // 0x15b92c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x15B928u, 0x15B930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B930u;
label_15b930:
    // 0x15b930: 0xc0414a4  jal         func_105290
    ctx->pc = 0x15B930u;
    SET_GPR_U32(ctx, 31, 0x15B938u);
    ctx->pc = 0x15B934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B930u;
    // 0x15b934: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105290u, 0x15B930u, 0x15B938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B938u;
label_15b938:
    // 0x15b938: 0xc056b78  jal         func_15ADE0
    ctx->pc = 0x15B938u;
    SET_GPR_U32(ctx, 31, 0x15B940u);
    ctx->pc = 0x15B93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B938u;
    // 0x15b93c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15ADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ADE0u, 0x15B938u, 0x15B940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B940u;
label_15b940:
    // 0x15b940: 0xde630000  ld          $v1, 0x0($s3)
    ctx->pc = 0x15b940u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x15b944: 0x1060fff6  beqz        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x15B944u;
    {
        const bool branch_taken_0x15b944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B944u;
        // 0x15b948: 0x26c2e140  addiu       $v0, $s6, -0x1EC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b944) {
            ctx->pc = 0x15B920u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b920;
        }
    }
    ctx->pc = 0x15B94Cu;
    // 0x15b94c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x15B94Cu;
    {
        const bool branch_taken_0x15b94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B94Cu;
        // 0x15b950: 0xdfb60030  ld          $s6, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b94c) {
            ctx->pc = 0x15B964u;
            goto label_15b964;
        }
    }
    ctx->pc = 0x15B954u;
    // 0x15b954: 0x0  nop
    ctx->pc = 0x15b954u;
    // NOP
label_15b958:
    // 0x15b958: 0x3c140036  lui         $s4, 0x36
    ctx->pc = 0x15b958u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)54 << 16));
    // 0x15b95c: 0x26c2e140  addiu       $v0, $s6, -0x1EC0
    ctx->pc = 0x15b95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959424));
    // 0x15b960: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x15b960u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_15b964:
    // 0x15b964: 0x26a3e138  addiu       $v1, $s5, -0x1EC8
    ctx->pc = 0x15b964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959416));
    // 0x15b968: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x15b968u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15b96c: 0x2684e10c  addiu       $a0, $s4, -0x1EF4
    ctx->pc = 0x15b96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294959372));
    // 0x15b970: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15b970u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15b974: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15b974u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15b978: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15b978u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15b97c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15b97cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15b980: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15b980u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b984: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15b984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15b988: 0xfc400000  sd          $zero, 0x0($v0)
    ctx->pc = 0x15b988u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 0));
    // 0x15b98c: 0xfc600000  sd          $zero, 0x0($v1)
    ctx->pc = 0x15b98cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 0));
    // 0x15b990: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x15b990u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x15b994: 0x3e00008  jr          $ra
    ctx->pc = 0x15B994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B994u;
        // 0x15b998: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B99Cu;
    // 0x15b99c: 0x0  nop
    ctx->pc = 0x15b99cu;
    // NOP
    ctx->pc = 0x15b9a0u;
}
