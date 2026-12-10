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

// Function: sub_001650D8
// Address: 0x1650d8 - 0x1651d8
void sub_001650D8_0x1650d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001650D8_0x1650d8");
#endif

    switch (ctx->pc) {
        case 0x165120u: goto label_165120;
        case 0x165128u: goto label_165128;
        case 0x165138u: goto label_165138;
        case 0x165140u: goto label_165140;
        case 0x165150u: goto label_165150;
        case 0x165158u: goto label_165158;
        case 0x165168u: goto label_165168;
        case 0x165170u: goto label_165170;
        case 0x165180u: goto label_165180;
        case 0x165188u: goto label_165188;
        case 0x1651b4u: goto label_1651b4;
        case 0x1651bcu: goto label_1651bc;
        case 0x1651c4u: goto label_1651c4;
        default: break;
    }

    ctx->pc = 0x1650d8u;

    // 0x1650d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1650d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1650dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1650dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1650e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1650e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1650e4: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1650E4u;
    {
        const bool branch_taken_0x1650e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1650E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1650E4u;
        // 0x1650e8: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1650e4) {
            ctx->pc = 0x165108u;
            goto label_165108;
        }
    }
    ctx->pc = 0x1650ECu;
    // 0x1650ec: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1650ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1650f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1650f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1650f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1650f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1650f8: 0x2484b368  addiu       $a0, $a0, -0x4C98
    ctx->pc = 0x1650f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947688));
    // 0x1650fc: 0x8055a16  j           func_156858
    ctx->pc = 0x1650FCu;
    ctx->pc = 0x165100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1650FCu;
    // 0x165100: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x165104u;
    // 0x165104: 0x0  nop
    ctx->pc = 0x165104u;
    // NOP
label_165108:
    // 0x165108: 0x82030001  lb          $v1, 0x1($s0)
    ctx->pc = 0x165108u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x16510c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x16510cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x165110: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x165110u;
    {
        const bool branch_taken_0x165110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x165114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165110u;
        // 0x165114: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165110) {
            ctx->pc = 0x165128u;
            goto label_165128;
        }
    }
    ctx->pc = 0x165118u;
    // 0x165118: 0xc059256  jal         func_164958
    ctx->pc = 0x165118u;
    SET_GPR_U32(ctx, 31, 0x165120u);
    ctx->pc = 0x164958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164958u, 0x165118u, 0x165120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165120u;
label_165120:
    // 0x165120: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x165120u;
    {
        const bool branch_taken_0x165120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x165120) {
            ctx->pc = 0x165180u;
            goto label_165180;
        }
    }
    ctx->pc = 0x165128u;
label_165128:
    // 0x165128: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x165128u;
    {
        const bool branch_taken_0x165128 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x16512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165128u;
        // 0x16512c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165128) {
            ctx->pc = 0x165140u;
            goto label_165140;
        }
    }
    ctx->pc = 0x165130u;
    // 0x165130: 0xc0590ea  jal         func_1643A8
    ctx->pc = 0x165130u;
    SET_GPR_U32(ctx, 31, 0x165138u);
    ctx->pc = 0x1643A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1643A8u, 0x165130u, 0x165138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165138u;
label_165138:
    // 0x165138: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x165138u;
    {
        const bool branch_taken_0x165138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x165138) {
            ctx->pc = 0x165180u;
            goto label_165180;
        }
    }
    ctx->pc = 0x165140u;
label_165140:
    // 0x165140: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x165140u;
    {
        const bool branch_taken_0x165140 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x165144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165140u;
        // 0x165144: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165140) {
            ctx->pc = 0x165158u;
            goto label_165158;
        }
    }
    ctx->pc = 0x165148u;
    // 0x165148: 0xc0591f4  jal         func_1647D0
    ctx->pc = 0x165148u;
    SET_GPR_U32(ctx, 31, 0x165150u);
    ctx->pc = 0x1647D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1647D0u, 0x165148u, 0x165150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165150u;
label_165150:
    // 0x165150: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x165150u;
    {
        const bool branch_taken_0x165150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x165150) {
            ctx->pc = 0x165180u;
            goto label_165180;
        }
    }
    ctx->pc = 0x165158u;
label_165158:
    // 0x165158: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x165158u;
    {
        const bool branch_taken_0x165158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x16515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165158u;
        // 0x16515c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165158) {
            ctx->pc = 0x165170u;
            goto label_165170;
        }
    }
    ctx->pc = 0x165160u;
    // 0x165160: 0xc059290  jal         func_164A40
    ctx->pc = 0x165160u;
    SET_GPR_U32(ctx, 31, 0x165168u);
    ctx->pc = 0x164A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164A40u, 0x165160u, 0x165168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165168u;
label_165168:
    // 0x165168: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x165168u;
    {
        const bool branch_taken_0x165168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x165168) {
            ctx->pc = 0x165180u;
            goto label_165180;
        }
    }
    ctx->pc = 0x165170u;
label_165170:
    // 0x165170: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x165170u;
    {
        const bool branch_taken_0x165170 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x165170) {
            ctx->pc = 0x165180u;
            goto label_165180;
        }
    }
    ctx->pc = 0x165178u;
    // 0x165178: 0xc059312  jal         func_164C48
    ctx->pc = 0x165178u;
    SET_GPR_U32(ctx, 31, 0x165180u);
    ctx->pc = 0x164C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164C48u, 0x165178u, 0x165180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165180u;
label_165180:
    // 0x165180: 0xc059404  jal         func_165010
    ctx->pc = 0x165180u;
    SET_GPR_U32(ctx, 31, 0x165188u);
    ctx->pc = 0x165184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165180u;
    // 0x165184: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165010u, 0x165180u, 0x165188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165188u;
label_165188:
    // 0x165188: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x165188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16518c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16518cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x165190: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165190u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165194: 0x80593e4  j           func_164F90
    ctx->pc = 0x165194u;
    ctx->pc = 0x165198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165194u;
    // 0x165198: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x164F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164F90u, 0x165194u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16519Cu;
    // 0x16519c: 0x0  nop
    ctx->pc = 0x16519cu;
    // NOP
    // 0x1651a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1651a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1651a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1651a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1651a8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1651a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1651ac: 0xc0554a6  jal         func_155298
    ctx->pc = 0x1651ACu;
    SET_GPR_U32(ctx, 31, 0x1651B4u);
    ctx->pc = 0x1651B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1651ACu;
    // 0x1651b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x1651ACu, 0x1651B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1651B4u;
label_1651b4:
    // 0x1651b4: 0xc059476  jal         func_1651D8
    ctx->pc = 0x1651B4u;
    SET_GPR_U32(ctx, 31, 0x1651BCu);
    ctx->pc = 0x1651B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1651B4u;
    // 0x1651b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1651D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1651D8u, 0x1651B4u, 0x1651BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1651BCu;
label_1651bc:
    // 0x1651bc: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x1651BCu;
    SET_GPR_U32(ctx, 31, 0x1651C4u);
    ctx->pc = 0x1651C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1651BCu;
    // 0x1651c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x1651BCu, 0x1651C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1651C4u;
label_1651c4:
    // 0x1651c4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1651c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1651c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1651c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1651cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1651ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1651d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1651D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1651D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1651D0u;
        // 0x1651d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1651D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1651D8u;
}
