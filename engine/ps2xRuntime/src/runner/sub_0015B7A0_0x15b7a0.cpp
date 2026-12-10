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

// Function: sub_0015B7A0
// Address: 0x15b7a0 - 0x15b8d0
void sub_0015B7A0_0x15b7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B7A0_0x15b7a0");
#endif

    switch (ctx->pc) {
        case 0x15b7e8u: goto label_15b7e8;
        case 0x15b848u: goto label_15b848;
        case 0x15b858u: goto label_15b858;
        case 0x15b860u: goto label_15b860;
        case 0x15b868u: goto label_15b868;
        case 0x15b888u: goto label_15b888;
        default: break;
    }

    ctx->pc = 0x15b7a0u;

    // 0x15b7a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15b7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x15b7a4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15b7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15b7a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15b7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15b7ac: 0x2442e0c0  addiu       $v0, $v0, -0x1F40
    ctx->pc = 0x15b7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959296));
    // 0x15b7b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15b7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15b7b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15b7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15b7b8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15b7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15b7bc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15b7bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15b7c0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15b7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x15b7c4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x15b7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x15b7c8: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x15b7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x15b7cc: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x15b7ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x15b7d0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x15b7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x15b7d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x15b7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x35E0C0u));
    // 0x15b7d8: 0x1464000d  bne         $v1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x15B7D8u;
    {
        const bool branch_taken_0x15b7d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x15B7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B7D8u;
        // 0x15b7dc: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b7d8) {
            ctx->pc = 0x15B810u;
            goto label_15b810;
        }
    }
    ctx->pc = 0x15B7E0u;
    // 0x15b7e0: 0x3c150036  lui         $s5, 0x36
    ctx->pc = 0x15b7e0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)54 << 16));
    // 0x15b7e4: 0x26a2e160  addiu       $v0, $s5, -0x1EA0
    ctx->pc = 0x15b7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959456));
label_15b7e8:
    // 0x15b7e8: 0xdc430000  ld          $v1, 0x0($v0)
    ctx->pc = 0x15b7e8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15b7ec: 0x0  nop
    ctx->pc = 0x15b7ecu;
    // NOP
    // 0x15b7f0: 0x0  nop
    ctx->pc = 0x15b7f0u;
    // NOP
    // 0x15b7f4: 0x0  nop
    ctx->pc = 0x15b7f4u;
    // NOP
    // 0x15b7f8: 0x0  nop
    ctx->pc = 0x15b7f8u;
    // NOP
    // 0x15b7fc: 0x1060fffa  beqz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x15B7FCu;
    {
        const bool branch_taken_0x15b7fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B7FCu;
        // 0x15b800: 0x3c170036  lui         $s7, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b7fc) {
            ctx->pc = 0x15B7E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b7e8;
        }
    }
    ctx->pc = 0x15B804u;
    // 0x15b804: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x15B804u;
    {
        const bool branch_taken_0x15b804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B804u;
        // 0x15b808: 0x3c160036  lui         $s6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b804) {
            ctx->pc = 0x15B88Cu;
            goto label_15b88c;
        }
    }
    ctx->pc = 0x15B80Cu;
    // 0x15b80c: 0x0  nop
    ctx->pc = 0x15b80cu;
    // NOP
label_15b810:
    // 0x15b810: 0x3c150036  lui         $s5, 0x36
    ctx->pc = 0x15b810u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)54 << 16));
    // 0x15b814: 0x2443e19c  addiu       $v1, $v0, -0x1E64
    ctx->pc = 0x15b814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959516));
    // 0x15b818: 0x26a4e160  addiu       $a0, $s5, -0x1EA0
    ctx->pc = 0x15b818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959456));
    // 0x15b81c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x15b81cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x15b820: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x15b820u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x35E160u));
    // 0x15b824: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x15B824u;
    {
        const bool branch_taken_0x15b824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B824u;
        // 0x15b828: 0x3c170036  lui         $s7, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b824) {
            ctx->pc = 0x15B888u;
            goto label_15b888;
        }
    }
    ctx->pc = 0x15B82Cu;
    // 0x15b82c: 0x3c160036  lui         $s6, 0x36
    ctx->pc = 0x15b82cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)54 << 16));
    // 0x15b830: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x15b830u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b834: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x15b834u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b838: 0x26f3e158  addiu       $s3, $s7, -0x1EA8
    ctx->pc = 0x15b838u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 4294959448));
    // 0x15b83c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x15b83cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15b840: 0x26d0e114  addiu       $s0, $s6, -0x1EEC
    ctx->pc = 0x15b840u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959380));
    // 0x15b844: 0x0  nop
    ctx->pc = 0x15b844u;
    // NOP
label_15b848:
    // 0x15b848: 0xfe720000  sd          $s2, 0x0($s3)
    ctx->pc = 0x15b848u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 18));
    // 0x15b84c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15b84cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15b850: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x15B850u;
    SET_GPR_U32(ctx, 31, 0x15B858u);
    ctx->pc = 0x15B854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B850u;
    // 0x15b854: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x15B850u, 0x15B858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B858u;
label_15b858:
    // 0x15b858: 0xc0414a4  jal         func_105290
    ctx->pc = 0x15B858u;
    SET_GPR_U32(ctx, 31, 0x15B860u);
    ctx->pc = 0x15B85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B858u;
    // 0x15b85c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105290u, 0x15B858u, 0x15B860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B860u;
label_15b860:
    // 0x15b860: 0xc056b78  jal         func_15ADE0
    ctx->pc = 0x15B860u;
    SET_GPR_U32(ctx, 31, 0x15B868u);
    ctx->pc = 0x15B864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B860u;
    // 0x15b864: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15ADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ADE0u, 0x15B860u, 0x15B868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B868u;
label_15b868:
    // 0x15b868: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x15b868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15b86c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x15b86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x15b870: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x15b870u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x15b874: 0xde820000  ld          $v0, 0x0($s4)
    ctx->pc = 0x15b874u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x15b878: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x15B878u;
    {
        const bool branch_taken_0x15b878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B878u;
        // 0x15b87c: 0x26a2e160  addiu       $v0, $s5, -0x1EA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959456));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b878) {
            ctx->pc = 0x15B848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b848;
        }
    }
    ctx->pc = 0x15B880u;
    // 0x15b880: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x15B880u;
    {
        const bool branch_taken_0x15b880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B880u;
        // 0x15b884: 0xdfb50028  ld          $s5, 0x28($sp) (Delay Slot)
        SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b880) {
            ctx->pc = 0x15B894u;
            goto label_15b894;
        }
    }
    ctx->pc = 0x15B888u;
label_15b888:
    // 0x15b888: 0x3c160036  lui         $s6, 0x36
    ctx->pc = 0x15b888u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)54 << 16));
label_15b88c:
    // 0x15b88c: 0x26a2e160  addiu       $v0, $s5, -0x1EA0
    ctx->pc = 0x15b88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959456));
    // 0x15b890: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x15b890u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_15b894:
    // 0x15b894: 0x26e3e158  addiu       $v1, $s7, -0x1EA8
    ctx->pc = 0x15b894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294959448));
    // 0x15b898: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x15b898u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15b89c: 0x26c4e114  addiu       $a0, $s6, -0x1EEC
    ctx->pc = 0x15b89cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959380));
    // 0x15b8a0: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x15b8a0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15b8a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15b8a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15b8a8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15b8a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15b8ac: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15b8acu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15b8b0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15b8b0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15b8b4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15b8b4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15b8b8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x15b8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15b8bc: 0xfc400000  sd          $zero, 0x0($v0)
    ctx->pc = 0x15b8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 0));
    // 0x15b8c0: 0xfc600000  sd          $zero, 0x0($v1)
    ctx->pc = 0x15b8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 0));
    // 0x15b8c4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x15b8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x15b8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x15B8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B8C8u;
        // 0x15b8cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B8D0u;
}
