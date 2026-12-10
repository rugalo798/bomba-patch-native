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

// Function: sub_00219220
// Address: 0x219220 - 0x219380
void sub_00219220_0x219220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219220_0x219220");
#endif

    switch (ctx->pc) {
        case 0x219274u: goto label_219274;
        case 0x219298u: goto label_219298;
        case 0x2192a0u: goto label_2192a0;
        case 0x2192ccu: goto label_2192cc;
        case 0x2192dcu: goto label_2192dc;
        case 0x219308u: goto label_219308;
        case 0x21931cu: goto label_21931c;
        case 0x219324u: goto label_219324;
        case 0x219360u: goto label_219360;
        default: break;
    }

    ctx->pc = 0x219220u;

    // 0x219220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x219220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x219224: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x219224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x219228: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x219228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21922c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21922cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219230: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x219230u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219234: 0x3230ffff  andi        $s0, $s1, 0xFFFF
    ctx->pc = 0x219234u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x219238: 0x5200003d  beql        $s0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x219238u;
    {
        const bool branch_taken_0x219238 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x219238) {
            ctx->pc = 0x21923Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219238u;
            // 0x21923c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219330u;
            goto label_219330;
        }
    }
    ctx->pc = 0x219240u;
    // 0x219240: 0x2a021309  slti        $v0, $s0, 0x1309
    ctx->pc = 0x219240u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4873) ? 1 : 0);
    // 0x219244: 0x5440003a  bnel        $v0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x219244u;
    {
        const bool branch_taken_0x219244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219244) {
            ctx->pc = 0x219248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219244u;
            // 0x219248: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219330u;
            goto label_219330;
        }
    }
    ctx->pc = 0x21924Cu;
    // 0x21924c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x21924cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x219250: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x219250u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x219254: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x219254u;
    {
        const bool branch_taken_0x219254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219254) {
            ctx->pc = 0x219298u;
            goto label_219298;
        }
    }
    ctx->pc = 0x21925Cu;
    // 0x21925c: 0x340180b8  ori         $at, $zero, 0x80B8
    ctx->pc = 0x21925cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32952);
    // 0x219260: 0x201082a  slt         $at, $s0, $at
    ctx->pc = 0x219260u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x219264: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x219264u;
    {
        const bool branch_taken_0x219264 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x219264) {
            ctx->pc = 0x219298u;
            goto label_219298;
        }
    }
    ctx->pc = 0x21926Cu;
    // 0x21926c: 0xc086e54  jal         func_21B950
    ctx->pc = 0x21926Cu;
    SET_GPR_U32(ctx, 31, 0x219274u);
    ctx->pc = 0x21B950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B950u, 0x21926Cu, 0x219274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219274u;
label_219274:
    // 0x219274: 0x26048000  addiu       $a0, $s0, -0x8000
    ctx->pc = 0x219274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934528));
    // 0x219278: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x219278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x21927c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21927cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219280: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x219280u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x219284: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x219284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219288: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x219288u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21928c: 0x401026  xor         $v0, $v0, $zero
    ctx->pc = 0x21928cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x219290: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x219290u;
    {
        const bool branch_taken_0x219290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219290u;
        // 0x219294: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x219290) {
            ctx->pc = 0x219330u;
            goto label_219330;
        }
    }
    ctx->pc = 0x219298u;
label_219298:
    // 0x219298: 0xc082324  jal         func_208C90
    ctx->pc = 0x219298u;
    SET_GPR_U32(ctx, 31, 0x2192A0u);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x219298u, 0x2192A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2192A0u;
label_2192a0:
    // 0x2192a0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2192a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2192a4: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2192A4u;
    {
        const bool branch_taken_0x2192a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2192a4) {
            ctx->pc = 0x2192DCu;
            goto label_2192dc;
        }
    }
    ctx->pc = 0x2192ACu;
    // 0x2192ac: 0x2a027000  slti        $v0, $s0, 0x7000
    ctx->pc = 0x2192acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28672) ? 1 : 0);
    // 0x2192b0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2192B0u;
    {
        const bool branch_taken_0x2192b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2192b0) {
            ctx->pc = 0x2192DCu;
            goto label_2192dc;
        }
    }
    ctx->pc = 0x2192B8u;
    // 0x2192b8: 0x2a017020  slti        $at, $s0, 0x7020
    ctx->pc = 0x2192b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28704) ? 1 : 0);
    // 0x2192bc: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2192BCu;
    {
        const bool branch_taken_0x2192bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2192bc) {
            ctx->pc = 0x2192DCu;
            goto label_2192dc;
        }
    }
    ctx->pc = 0x2192C4u;
    // 0x2192c4: 0xc0884dc  jal         func_221370
    ctx->pc = 0x2192C4u;
    SET_GPR_U32(ctx, 31, 0x2192CCu);
    ctx->pc = 0x2192C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2192C4u;
    // 0x2192c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221370u, 0x2192C4u, 0x2192CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2192CCu;
label_2192cc:
    // 0x2192cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2192ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2192d0: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x2192d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x2192d4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2192D4u;
    {
        const bool branch_taken_0x2192d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2192D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2192D4u;
        // 0x2192d8: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2192d4) {
            ctx->pc = 0x219330u;
            goto label_219330;
        }
    }
    ctx->pc = 0x2192DCu;
label_2192dc:
    // 0x2192dc: 0x2a021770  slti        $v0, $s0, 0x1770
    ctx->pc = 0x2192dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6000) ? 1 : 0);
    // 0x2192e0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2192E0u;
    {
        const bool branch_taken_0x2192e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2192e0) {
            ctx->pc = 0x219308u;
            goto label_219308;
        }
    }
    ctx->pc = 0x2192E8u;
    // 0x2192e8: 0x2a017000  slti        $at, $s0, 0x7000
    ctx->pc = 0x2192e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28672) ? 1 : 0);
    // 0x2192ec: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2192ECu;
    {
        const bool branch_taken_0x2192ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2192ec) {
            ctx->pc = 0x219308u;
            goto label_219308;
        }
    }
    ctx->pc = 0x2192F4u;
    // 0x2192f4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2192f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2192f8: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x2192f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x2192fc: 0x3842000e  xori        $v0, $v0, 0xE
    ctx->pc = 0x2192fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)14);
    // 0x219300: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x219300u;
    {
        const bool branch_taken_0x219300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219300u;
        // 0x219304: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x219300) {
            ctx->pc = 0x219330u;
            goto label_219330;
        }
    }
    ctx->pc = 0x219308u;
label_219308:
    // 0x219308: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x219308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21930c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21930cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219310: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x219310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x219314: 0xc086974  jal         func_21A5D0
    ctx->pc = 0x219314u;
    SET_GPR_U32(ctx, 31, 0x21931Cu);
    ctx->pc = 0x219318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219314u;
    // 0x219318: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5D0u, 0x219314u, 0x21931Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21931Cu;
label_21931c:
    // 0x21931c: 0xc086e74  jal         func_21B9D0
    ctx->pc = 0x21931Cu;
    SET_GPR_U32(ctx, 31, 0x219324u);
    ctx->pc = 0x219320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21931Cu;
    // 0x219320: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9D0u, 0x21931Cu, 0x219324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219324u;
label_219324:
    // 0x219324: 0x52020002  beql        $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x219324u;
    {
        const bool branch_taken_0x219324 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x219324) {
            ctx->pc = 0x219328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219324u;
            // 0x219328: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219330u;
            goto label_219330;
        }
    }
    ctx->pc = 0x21932Cu;
    // 0x21932c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21932cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_219330:
    // 0x219330: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x219330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219334: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x219334u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219338: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x219338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21933c: 0x3e00008  jr          $ra
    ctx->pc = 0x21933Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21933Cu;
        // 0x219340: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21933Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219344u;
    // 0x219344: 0x0  nop
    ctx->pc = 0x219344u;
    // NOP
    // 0x219348: 0x0  nop
    ctx->pc = 0x219348u;
    // NOP
    // 0x21934c: 0x0  nop
    ctx->pc = 0x21934cu;
    // NOP
    // 0x219350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x219350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x219354: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x219358: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x219358u;
    SET_GPR_U32(ctx, 31, 0x219360u);
    ctx->pc = 0x21935Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219358u;
    // 0x21935c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x219358u, 0x219360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219360u;
label_219360:
    // 0x219360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219364: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x219364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219368: 0x38427ff0  xori        $v0, $v0, 0x7FF0
    ctx->pc = 0x219368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)32752);
    // 0x21936c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x21936cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x219370: 0x3e00008  jr          $ra
    ctx->pc = 0x219370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219370u;
        // 0x219374: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219378u;
    // 0x219378: 0x0  nop
    ctx->pc = 0x219378u;
    // NOP
    // 0x21937c: 0x0  nop
    ctx->pc = 0x21937cu;
    // NOP
    ctx->pc = 0x219380u;
}
