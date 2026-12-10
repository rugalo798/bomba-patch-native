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

// Function: sub_002A75F0
// Address: 0x2a75f0 - 0x2a76d0
void sub_002A75F0_0x2a75f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A75F0_0x2a75f0");
#endif

    switch (ctx->pc) {
        case 0x2a762cu: goto label_2a762c;
        case 0x2a7650u: goto label_2a7650;
        case 0x2a76c0u: goto label_2a76c0;
        default: break;
    }

    ctx->pc = 0x2a75f0u;

    // 0x2a75f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a75f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a75f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a75f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a75f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a75f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a75fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a75fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7600: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a7600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a7604: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x2a7604u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2a7608: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x2a7608u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2a760c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a760cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7610: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x2a7610u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x2a7614: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x2a7614u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x2a7618: 0xa0800003  sb          $zero, 0x3($a0)
    ctx->pc = 0x2a7618u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x2a761c: 0xa0800004  sb          $zero, 0x4($a0)
    ctx->pc = 0x2a761cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x2a7620: 0xa0800005  sb          $zero, 0x5($a0)
    ctx->pc = 0x2a7620u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x2a7624: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2A7624u;
    SET_GPR_U32(ctx, 31, 0x2A762Cu);
    ctx->pc = 0x2A7628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7624u;
    // 0x2a7628: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2A7624u, 0x2A762Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A762Cu;
label_2a762c:
    // 0x2a762c: 0x2603000f  addiu       $v1, $s0, 0xF
    ctx->pc = 0x2a762cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
    // 0x2a7630: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x2A7630u;
    {
        const bool branch_taken_0x2a7630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7630) {
            ctx->pc = 0x2A76C0u;
            goto label_2a76c0;
        }
    }
    ctx->pc = 0x2A7638u;
    // 0x2a7638: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x2a7638u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a763c: 0x29810002  slti        $at, $t4, 0x2
    ctx->pc = 0x2a763cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a7640: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x2A7640u;
    {
        const bool branch_taken_0x2a7640 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7640) {
            ctx->pc = 0x2A76B0u;
            goto label_2a76b0;
        }
    }
    ctx->pc = 0x2A7648u;
    // 0x2a7648: 0x3c0b003c  lui         $t3, 0x3C
    ctx->pc = 0x2a7648u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)60 << 16));
    // 0x2a764c: 0x256bb050  addiu       $t3, $t3, -0x4FB0
    ctx->pc = 0x2a764cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294946896));
label_2a7650:
    // 0x2a7650: 0xc1940  sll         $v1, $t4, 5
    ctx->pc = 0x2a7650u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 5));
    // 0x2a7654: 0xc10c0  sll         $v0, $t4, 3
    ctx->pc = 0x2a7654u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x2a7658: 0x1635021  addu        $t2, $t3, $v1
    ctx->pc = 0x2a7658u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x2a765c: 0x2024821  addu        $t1, $s0, $v0
    ctx->pc = 0x2a765cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2a7660: 0x8d480000  lw          $t0, 0x0($t2)
    ctx->pc = 0x2a7660u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2a7664: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x2a7664u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x2a7668: 0x8d470004  lw          $a3, 0x4($t2)
    ctx->pc = 0x2a7668u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2a766c: 0x29820002  slti        $v0, $t4, 0x2
    ctx->pc = 0x2a766cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a7670: 0x8d460008  lw          $a2, 0x8($t2)
    ctx->pc = 0x2a7670u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x2a7674: 0x8d45000c  lw          $a1, 0xC($t2)
    ctx->pc = 0x2a7674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x2a7678: 0x8d440010  lw          $a0, 0x10($t2)
    ctx->pc = 0x2a7678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x2a767c: 0x8d430014  lw          $v1, 0x14($t2)
    ctx->pc = 0x2a767cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 20)));
    // 0x2a7680: 0xa128000f  sb          $t0, 0xF($t1)
    ctx->pc = 0x2a7680u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 15), (uint8_t)GPR_U32(ctx, 8));
    // 0x2a7684: 0xa1270010  sb          $a3, 0x10($t1)
    ctx->pc = 0x2a7684u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 16), (uint8_t)GPR_U32(ctx, 7));
    // 0x2a7688: 0xa1260011  sb          $a2, 0x11($t1)
    ctx->pc = 0x2a7688u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 17), (uint8_t)GPR_U32(ctx, 6));
    // 0x2a768c: 0xa1250012  sb          $a1, 0x12($t1)
    ctx->pc = 0x2a768cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 18), (uint8_t)GPR_U32(ctx, 5));
    // 0x2a7690: 0xa1240013  sb          $a0, 0x13($t1)
    ctx->pc = 0x2a7690u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 19), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a7694: 0xa1230014  sb          $v1, 0x14($t1)
    ctx->pc = 0x2a7694u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x2a7698: 0x8d440018  lw          $a0, 0x18($t2)
    ctx->pc = 0x2a7698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x2a769c: 0x8d43001c  lw          $v1, 0x1C($t2)
    ctx->pc = 0x2a769cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 28)));
    // 0x2a76a0: 0xa1240015  sb          $a0, 0x15($t1)
    ctx->pc = 0x2a76a0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 21), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a76a4: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x2A76A4u;
    {
        const bool branch_taken_0x2a76a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A76A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A76A4u;
        // 0x2a76a8: 0xa1230016  sb          $v1, 0x16($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 22), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a76a4) {
            ctx->pc = 0x2A7650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a7650;
        }
    }
    ctx->pc = 0x2A76ACu;
    // 0x2a76ac: 0x0  nop
    ctx->pc = 0x2a76acu;
    // NOP
label_2a76b0:
    // 0x2a76b0: 0x2604001f  addiu       $a0, $s0, 0x1F
    ctx->pc = 0x2a76b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 31));
    // 0x2a76b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a76b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a76b8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2A76B8u;
    SET_GPR_U32(ctx, 31, 0x2A76C0u);
    ctx->pc = 0x2A76BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A76B8u;
    // 0x2a76bc: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2A76B8u, 0x2A76C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A76C0u;
label_2a76c0:
    // 0x2a76c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a76c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a76c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a76c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a76c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2A76C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A76CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A76C8u;
        // 0x2a76cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A76C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A76D0u;
}
