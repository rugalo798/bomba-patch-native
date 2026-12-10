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

// Function: sub_0015B530
// Address: 0x15b530 - 0x15b600
void sub_0015B530_0x15b530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B530_0x15b530");
#endif

    switch (ctx->pc) {
        case 0x15b580u: goto label_15b580;
        case 0x15b590u: goto label_15b590;
        case 0x15b598u: goto label_15b598;
        case 0x15b5a0u: goto label_15b5a0;
        default: break;
    }

    ctx->pc = 0x15b530u;

    // 0x15b530: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15b530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15b534: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x15b534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x15b538: 0x3c160036  lui         $s6, 0x36
    ctx->pc = 0x15b538u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)54 << 16));
    // 0x15b53c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15b53cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15b540: 0x26c3e180  addiu       $v1, $s6, -0x1E80
    ctx->pc = 0x15b540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959488));
    // 0x15b544: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15b544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15b548: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15b548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15b54c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15b54cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15b550: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15b550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x15b554: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x15b554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x15b558: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x15b558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x15b55c: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x15b55cu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x35E180u));
    // 0x15b560: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x15B560u;
    {
        const bool branch_taken_0x15b560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B560u;
        // 0x15b564: 0x3c150036  lui         $s5, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b560) {
            ctx->pc = 0x15B5B8u;
            goto label_15b5b8;
        }
    }
    ctx->pc = 0x15B568u;
    // 0x15b568: 0x3c140036  lui         $s4, 0x36
    ctx->pc = 0x15b568u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)54 << 16));
    // 0x15b56c: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x15b56cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b570: 0x26b2e178  addiu       $s2, $s5, -0x1E88
    ctx->pc = 0x15b570u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959480));
    // 0x15b574: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x15b574u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15b578: 0x2690e120  addiu       $s0, $s4, -0x1EE0
    ctx->pc = 0x15b578u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294959392));
    // 0x15b57c: 0x0  nop
    ctx->pc = 0x15b57cu;
    // NOP
label_15b580:
    // 0x15b580: 0xfe510000  sd          $s1, 0x0($s2)
    ctx->pc = 0x15b580u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 17));
    // 0x15b584: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15b584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15b588: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x15B588u;
    SET_GPR_U32(ctx, 31, 0x15B590u);
    ctx->pc = 0x15B58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B588u;
    // 0x15b58c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x15B588u, 0x15B590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B590u;
label_15b590:
    // 0x15b590: 0xc0414a4  jal         func_105290
    ctx->pc = 0x15B590u;
    SET_GPR_U32(ctx, 31, 0x15B598u);
    ctx->pc = 0x15B594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B590u;
    // 0x15b594: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105290u, 0x15B590u, 0x15B598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B598u;
label_15b598:
    // 0x15b598: 0xc056b78  jal         func_15ADE0
    ctx->pc = 0x15B598u;
    SET_GPR_U32(ctx, 31, 0x15B5A0u);
    ctx->pc = 0x15B59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B598u;
    // 0x15b59c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15ADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ADE0u, 0x15B598u, 0x15B5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B5A0u;
label_15b5a0:
    // 0x15b5a0: 0xde630000  ld          $v1, 0x0($s3)
    ctx->pc = 0x15b5a0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x15b5a4: 0x1060fff6  beqz        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x15B5A4u;
    {
        const bool branch_taken_0x15b5a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B5A4u;
        // 0x15b5a8: 0x26c2e180  addiu       $v0, $s6, -0x1E80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b5a4) {
            ctx->pc = 0x15B580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b580;
        }
    }
    ctx->pc = 0x15B5ACu;
    // 0x15b5ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x15B5ACu;
    {
        const bool branch_taken_0x15b5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B5ACu;
        // 0x15b5b0: 0xdfb60030  ld          $s6, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b5ac) {
            ctx->pc = 0x15B5C4u;
            goto label_15b5c4;
        }
    }
    ctx->pc = 0x15B5B4u;
    // 0x15b5b4: 0x0  nop
    ctx->pc = 0x15b5b4u;
    // NOP
label_15b5b8:
    // 0x15b5b8: 0x3c140036  lui         $s4, 0x36
    ctx->pc = 0x15b5b8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)54 << 16));
    // 0x15b5bc: 0x26c2e180  addiu       $v0, $s6, -0x1E80
    ctx->pc = 0x15b5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959488));
    // 0x15b5c0: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x15b5c0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_15b5c4:
    // 0x15b5c4: 0x26a3e178  addiu       $v1, $s5, -0x1E88
    ctx->pc = 0x15b5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959480));
    // 0x15b5c8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x15b5c8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15b5cc: 0x2684e120  addiu       $a0, $s4, -0x1EE0
    ctx->pc = 0x15b5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294959392));
    // 0x15b5d0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15b5d0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15b5d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15b5d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15b5d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15b5d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15b5dc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15b5dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15b5e0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15b5e0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b5e4: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15b5e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15b5e8: 0xfc400000  sd          $zero, 0x0($v0)
    ctx->pc = 0x15b5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 0));
    // 0x15b5ec: 0xfc600000  sd          $zero, 0x0($v1)
    ctx->pc = 0x15b5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 0));
    // 0x15b5f0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x15b5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x15b5f4: 0x3e00008  jr          $ra
    ctx->pc = 0x15B5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B5F4u;
        // 0x15b5f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B5FCu;
    // 0x15b5fc: 0x0  nop
    ctx->pc = 0x15b5fcu;
    // NOP
    ctx->pc = 0x15b600u;
}
