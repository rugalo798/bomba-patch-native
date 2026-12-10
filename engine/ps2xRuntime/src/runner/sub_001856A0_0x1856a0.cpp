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

// Function: sub_001856A0
// Address: 0x1856a0 - 0x1857a0
void sub_001856A0_0x1856a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001856A0_0x1856a0");
#endif

    switch (ctx->pc) {
        case 0x1856c4u: goto label_1856c4;
        case 0x1856d8u: goto label_1856d8;
        case 0x185700u: goto label_185700;
        case 0x185720u: goto label_185720;
        case 0x185734u: goto label_185734;
        case 0x185744u: goto label_185744;
        case 0x185754u: goto label_185754;
        case 0x185770u: goto label_185770;
        case 0x185778u: goto label_185778;
        default: break;
    }

    ctx->pc = 0x1856a0u;

    // 0x1856a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1856a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1856a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1856a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1856a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1856a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1856ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1856acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1856b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1856b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1856b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1856b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1856b8: 0x3c110050  lui         $s1, 0x50
    ctx->pc = 0x1856b8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)80 << 16));
    // 0x1856bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1856bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1856c0: 0x2631fb98  addiu       $s1, $s1, -0x468
    ctx->pc = 0x1856c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966168));
label_1856c4:
    // 0x1856c4: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x1856c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1856c8: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x1856c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1856cc: 0x54830014  bnel        $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1856CCu;
    {
        const bool branch_taken_0x1856cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1856cc) {
            ctx->pc = 0x1856D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1856CCu;
            // 0x1856d0: 0x24902905  addiu       $s0, $a0, 0x2905 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 10501));
            ctx->in_delay_slot = false;
            ctx->pc = 0x185720u;
            goto label_185720;
        }
    }
    ctx->pc = 0x1856D4u;
    // 0x1856d4: 0x0  nop
    ctx->pc = 0x1856d4u;
    // NOP
label_1856d8:
    // 0x1856d8: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1856d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1856dc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1856dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1856e0: 0x26440002  addiu       $a0, $s2, 0x2
    ctx->pc = 0x1856e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x1856e4: 0x2463fb98  addiu       $v1, $v1, -0x468
    ctx->pc = 0x1856e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966168));
    // 0x1856e8: 0x649821  addu        $s3, $v1, $a0
    ctx->pc = 0x1856e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1856ec: 0xa2250004  sb          $a1, 0x4($s1)
    ctx->pc = 0x1856ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x1856f0: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x1856f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1856f4: 0x92630004  lbu         $v1, 0x4($s3)
    ctx->pc = 0x1856f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1856f8: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1856F8u;
    {
        const bool branch_taken_0x1856f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1856FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1856F8u;
        // 0x1856fc: 0x26700004  addiu       $s0, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1856f8) {
            ctx->pc = 0x185760u;
            goto label_185760;
        }
    }
    ctx->pc = 0x185700u;
label_185700:
    // 0x185700: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x185700u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x185704: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x185704u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x185708: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x185708u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18570c: 0x2a430002  slti        $v1, $s2, 0x2
    ctx->pc = 0x18570cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x185710: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x185710u;
    {
        const bool branch_taken_0x185710 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x185714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185710u;
        // 0x185714: 0xa2040000  sb          $a0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185710) {
            ctx->pc = 0x1856C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1856c4;
        }
    }
    ctx->pc = 0x185718u;
    // 0x185718: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x185718u;
    {
        const bool branch_taken_0x185718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185718) {
            ctx->pc = 0x185778u;
            goto label_185778;
        }
    }
    ctx->pc = 0x185720u;
label_185720:
    // 0x185720: 0x26532774  addiu       $s3, $s2, 0x2774
    ctx->pc = 0x185720u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 10100));
    // 0x185724: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x185724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x185728: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x185728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18572c: 0xc05f350  jal         func_17CD40
    ctx->pc = 0x18572Cu;
    SET_GPR_U32(ctx, 31, 0x185734u);
    ctx->pc = 0x185730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18572Cu;
    // 0x185730: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CD40u, 0x18572Cu, 0x185734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185734u;
label_185734:
    // 0x185734: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x185734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x185738: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x185738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18573c: 0xc05f350  jal         func_17CD40
    ctx->pc = 0x18573Cu;
    SET_GPR_U32(ctx, 31, 0x185744u);
    ctx->pc = 0x185740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18573Cu;
    // 0x185740: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CD40u, 0x18573Cu, 0x185744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185744u;
label_185744:
    // 0x185744: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x185744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185748: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x185748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18574c: 0xc05f350  jal         func_17CD40
    ctx->pc = 0x18574Cu;
    SET_GPR_U32(ctx, 31, 0x185754u);
    ctx->pc = 0x185750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18574Cu;
    // 0x185750: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CD40u, 0x18574Cu, 0x185754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185754u;
label_185754:
    // 0x185754: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x185754u;
    {
        const bool branch_taken_0x185754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185754) {
            ctx->pc = 0x1856D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1856d8;
        }
    }
    ctx->pc = 0x18575Cu;
    // 0x18575c: 0x0  nop
    ctx->pc = 0x18575cu;
    // NOP
label_185760:
    // 0x185760: 0x24862905  addiu       $a2, $a0, 0x2905
    ctx->pc = 0x185760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 10501));
    // 0x185764: 0x26452776  addiu       $a1, $s2, 0x2776
    ctx->pc = 0x185764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 10102));
    // 0x185768: 0xc05f350  jal         func_17CD40
    ctx->pc = 0x185768u;
    SET_GPR_U32(ctx, 31, 0x185770u);
    ctx->pc = 0x18576Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185768u;
    // 0x18576c: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CD40u, 0x185768u, 0x185770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185770u;
label_185770:
    // 0x185770: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x185770u;
    {
        const bool branch_taken_0x185770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185770) {
            ctx->pc = 0x185700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185700;
        }
    }
    ctx->pc = 0x185778u;
label_185778:
    // 0x185778: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x185778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18577c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18577cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x185780: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x185780u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x185784: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x185784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185788: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x185788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18578c: 0x3e00008  jr          $ra
    ctx->pc = 0x18578Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x185790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18578Cu;
        // 0x185790: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18578Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185794u;
    // 0x185794: 0x0  nop
    ctx->pc = 0x185794u;
    // NOP
    // 0x185798: 0x0  nop
    ctx->pc = 0x185798u;
    // NOP
    // 0x18579c: 0x0  nop
    ctx->pc = 0x18579cu;
    // NOP
    ctx->pc = 0x1857a0u;
}
