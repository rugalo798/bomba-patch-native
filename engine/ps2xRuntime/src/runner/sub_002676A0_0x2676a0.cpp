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

// Function: sub_002676A0
// Address: 0x2676a0 - 0x2677a0
void sub_002676A0_0x2676a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002676A0_0x2676a0");
#endif

    switch (ctx->pc) {
        case 0x2676dcu: goto label_2676dc;
        case 0x2676f4u: goto label_2676f4;
        case 0x267718u: goto label_267718;
        case 0x267744u: goto label_267744;
        case 0x26774cu: goto label_26774c;
        case 0x267760u: goto label_267760;
        case 0x267768u: goto label_267768;
        case 0x267770u: goto label_267770;
        case 0x267780u: goto label_267780;
        case 0x267788u: goto label_267788;
        case 0x267794u: goto label_267794;
        default: break;
    }

    ctx->pc = 0x2676a0u;

    // 0x2676a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2676a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2676a4: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x2676a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2676a8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2676a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2676ac: 0x10a4000b  beq         $a1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2676ACu;
    {
        const bool branch_taken_0x2676ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x2676B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2676ACu;
        // 0x2676b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2676ac) {
            ctx->pc = 0x2676DCu;
            goto label_2676dc;
        }
    }
    ctx->pc = 0x2676B4u;
    // 0x2676b4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2676b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2676b8: 0x10a30024  beq         $a1, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x2676B8u;
    {
        const bool branch_taken_0x2676b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2676b8) {
            ctx->pc = 0x26774Cu;
            goto label_26774c;
        }
    }
    ctx->pc = 0x2676C0u;
    // 0x2676c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2676c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2676c4: 0x10a30021  beq         $a1, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x2676C4u;
    {
        const bool branch_taken_0x2676c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2676c4) {
            ctx->pc = 0x26774Cu;
            goto label_26774c;
        }
    }
    ctx->pc = 0x2676CCu;
    // 0x2676cc: 0x10a0001f  beqz        $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2676CCu;
    {
        const bool branch_taken_0x2676cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2676cc) {
            ctx->pc = 0x26774Cu;
            goto label_26774c;
        }
    }
    ctx->pc = 0x2676D4u;
    // 0x2676d4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2676D4u;
    {
        const bool branch_taken_0x2676d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2676d4) {
            ctx->pc = 0x26774Cu;
            goto label_26774c;
        }
    }
    ctx->pc = 0x2676DCu;
label_2676dc:
    // 0x2676dc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2676dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2676e0: 0x90632143  lbu         $v1, 0x2143($v1)
    ctx->pc = 0x2676e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572143u));
    // 0x2676e4: 0x14640019  bne         $v1, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2676E4u;
    {
        const bool branch_taken_0x2676e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2676e4) {
            ctx->pc = 0x26774Cu;
            goto label_26774c;
        }
    }
    ctx->pc = 0x2676ECu;
    // 0x2676ec: 0xc068248  jal         func_1A0920
    ctx->pc = 0x2676ECu;
    SET_GPR_U32(ctx, 31, 0x2676F4u);
    ctx->pc = 0x1A0920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0920u, 0x2676ECu, 0x2676F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2676F4u;
label_2676f4:
    // 0x2676f4: 0x3c03c60f  lui         $v1, 0xC60F
    ctx->pc = 0x2676f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50703 << 16));
    // 0x2676f8: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x2676f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x2676fc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2676fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x267700: 0x0  nop
    ctx->pc = 0x267700u;
    // NOP
    // 0x267704: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x267704u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267708: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x267708u;
    {
        const bool branch_taken_0x267708 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x267708) {
            ctx->pc = 0x26774Cu;
            goto label_26774c;
        }
    }
    ctx->pc = 0x267710u;
    // 0x267710: 0xc068278  jal         func_1A09E0
    ctx->pc = 0x267710u;
    SET_GPR_U32(ctx, 31, 0x267718u);
    ctx->pc = 0x1A09E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09E0u, 0x267710u, 0x267718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267718u;
label_267718:
    // 0x267718: 0x3c0344b5  lui         $v1, 0x44B5
    ctx->pc = 0x267718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17589 << 16));
    // 0x26771c: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x26771cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x267720: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x267720u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x267724: 0x0  nop
    ctx->pc = 0x267724u;
    // NOP
    // 0x267728: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x267728u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26772c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x26772Cu;
    {
        const bool branch_taken_0x26772c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26772c) {
            ctx->pc = 0x26774Cu;
            goto label_26774c;
        }
    }
    ctx->pc = 0x267734u;
    // 0x267734: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x267734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x267738: 0x90632134  lbu         $v1, 0x2134($v1)
    ctx->pc = 0x267738u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572134u));
    // 0x26773c: 0x5060000a  beql        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x26773Cu;
    {
        const bool branch_taken_0x26773c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26773c) {
            ctx->pc = 0x267740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26773Cu;
            // 0x267740: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x267768u;
            goto label_267768;
        }
    }
    ctx->pc = 0x267744u;
label_267744:
    // 0x267744: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x267744u;
    {
        const bool branch_taken_0x267744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267744u;
        // 0x267748: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267744) {
            ctx->pc = 0x267798u;
            goto label_267798;
        }
    }
    ctx->pc = 0x26774Cu;
label_26774c:
    // 0x26774c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26774cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x267750: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x267750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x267754: 0x90632134  lbu         $v1, 0x2134($v1)
    ctx->pc = 0x267754u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572134u));
    // 0x267758: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x267758u;
    {
        const bool branch_taken_0x267758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x267758) {
            ctx->pc = 0x267780u;
            goto label_267780;
        }
    }
    ctx->pc = 0x267760u;
label_267760:
    // 0x267760: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x267760u;
    {
        const bool branch_taken_0x267760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267760) {
            ctx->pc = 0x267794u;
            goto label_267794;
        }
    }
    ctx->pc = 0x267768u;
label_267768:
    // 0x267768: 0xc04f8a0  jal         func_13E280
    ctx->pc = 0x267768u;
    SET_GPR_U32(ctx, 31, 0x267770u);
    ctx->pc = 0x13E280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E280u, 0x267768u, 0x267770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267770u;
label_267770:
    // 0x267770: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x267770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x267774: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x267774u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x267778: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x267778u;
    {
        const bool branch_taken_0x267778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267778u;
        // 0x26777c: 0xa0642134  sb          $a0, 0x2134($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8500), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267778) {
            ctx->pc = 0x267744u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267744;
        }
    }
    ctx->pc = 0x267780u;
label_267780:
    // 0x267780: 0xc04f8a0  jal         func_13E280
    ctx->pc = 0x267780u;
    SET_GPR_U32(ctx, 31, 0x267788u);
    ctx->pc = 0x13E280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E280u, 0x267780u, 0x267788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267788u;
label_267788:
    // 0x267788: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x267788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26778c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x26778Cu;
    {
        const bool branch_taken_0x26778c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26778Cu;
        // 0x267790: 0xa0602134  sb          $zero, 0x2134($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8500), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26778c) {
            ctx->pc = 0x267760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267760;
        }
    }
    ctx->pc = 0x267794u;
label_267794:
    // 0x267794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_267798:
    // 0x267798: 0x3e00008  jr          $ra
    ctx->pc = 0x267798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267798u;
        // 0x26779c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2677A0u;
}
