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

// Function: sub_0021F770
// Address: 0x21f770 - 0x21ffe0
void sub_0021F770_0x21f770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F770_0x21f770");
#endif

    switch (ctx->pc) {
        case 0x21f780u: goto label_21f780;
        case 0x21f794u: goto label_21f794;
        case 0x21f7a8u: goto label_21f7a8;
        case 0x21f7bcu: goto label_21f7bc;
        case 0x21f7ccu: goto label_21f7cc;
        case 0x21f7e0u: goto label_21f7e0;
        case 0x21f7f8u: goto label_21f7f8;
        case 0x21f80cu: goto label_21f80c;
        case 0x21f820u: goto label_21f820;
        case 0x21f860u: goto label_21f860;
        case 0x21f870u: goto label_21f870;
        case 0x21f884u: goto label_21f884;
        case 0x21f898u: goto label_21f898;
        case 0x21f8acu: goto label_21f8ac;
        case 0x21f8bcu: goto label_21f8bc;
        case 0x21f8f8u: goto label_21f8f8;
        case 0x21f90cu: goto label_21f90c;
        case 0x21f920u: goto label_21f920;
        case 0x21f980u: goto label_21f980;
        case 0x21f994u: goto label_21f994;
        case 0x21f9a8u: goto label_21f9a8;
        case 0x21f9bcu: goto label_21f9bc;
        case 0x21f9ccu: goto label_21f9cc;
        case 0x21fa08u: goto label_21fa08;
        case 0x21fa1cu: goto label_21fa1c;
        case 0x21fa30u: goto label_21fa30;
        case 0x21fa90u: goto label_21fa90;
        case 0x21faa4u: goto label_21faa4;
        case 0x21fab8u: goto label_21fab8;
        case 0x21faccu: goto label_21facc;
        case 0x21fadcu: goto label_21fadc;
        case 0x21fb18u: goto label_21fb18;
        case 0x21fb2cu: goto label_21fb2c;
        case 0x21fb40u: goto label_21fb40;
        case 0x21fba0u: goto label_21fba0;
        case 0x21fbb4u: goto label_21fbb4;
        case 0x21fbc8u: goto label_21fbc8;
        case 0x21fbdcu: goto label_21fbdc;
        case 0x21fbecu: goto label_21fbec;
        case 0x21fc28u: goto label_21fc28;
        case 0x21fc3cu: goto label_21fc3c;
        case 0x21fc50u: goto label_21fc50;
        case 0x21fcb0u: goto label_21fcb0;
        case 0x21fcc4u: goto label_21fcc4;
        case 0x21fcd8u: goto label_21fcd8;
        case 0x21fcecu: goto label_21fcec;
        case 0x21fcfcu: goto label_21fcfc;
        case 0x21fd38u: goto label_21fd38;
        case 0x21fd4cu: goto label_21fd4c;
        case 0x21fd60u: goto label_21fd60;
        case 0x21fdc0u: goto label_21fdc0;
        case 0x21fdd4u: goto label_21fdd4;
        case 0x21fde8u: goto label_21fde8;
        case 0x21fdfcu: goto label_21fdfc;
        case 0x21fe0cu: goto label_21fe0c;
        case 0x21fe20u: goto label_21fe20;
        case 0x21fe38u: goto label_21fe38;
        case 0x21fe4cu: goto label_21fe4c;
        case 0x21fe60u: goto label_21fe60;
        case 0x21fea0u: goto label_21fea0;
        case 0x21feb0u: goto label_21feb0;
        case 0x21fec4u: goto label_21fec4;
        case 0x21fed8u: goto label_21fed8;
        case 0x21feecu: goto label_21feec;
        case 0x21ff28u: goto label_21ff28;
        case 0x21ff3cu: goto label_21ff3c;
        case 0x21ff50u: goto label_21ff50;
        case 0x21ff90u: goto label_21ff90;
        case 0x21ff98u: goto label_21ff98;
        case 0x21ffacu: goto label_21ffac;
        case 0x21ffbcu: goto label_21ffbc;
        default: break;
    }

    ctx->pc = 0x21f770u;

    // 0x21f770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21f770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21f774: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21f774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21f778: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F778u;
    SET_GPR_U32(ctx, 31, 0x21F780u);
    ctx->pc = 0x21F77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F778u;
    // 0x21f77c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F778u, 0x21F780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F780u;
label_21f780:
    // 0x21f780: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f784: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F784u;
    {
        const bool branch_taken_0x21f784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f784) {
            ctx->pc = 0x21F788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F784u;
            // 0x21f788: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F794u;
            goto label_21f794;
        }
    }
    ctx->pc = 0x21F78Cu;
    // 0x21f78c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F78Cu;
    {
        const bool branch_taken_0x21f78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F78Cu;
        // 0x21f790: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f78c) {
            ctx->pc = 0x21F7A0u;
            goto label_21f7a0;
        }
    }
    ctx->pc = 0x21F794u;
label_21f794:
    // 0x21f794: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21F794u;
    {
        const bool branch_taken_0x21f794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f794) {
            ctx->pc = 0x21F798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F794u;
            // 0x21f798: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F7A0u;
            goto label_21f7a0;
        }
    }
    ctx->pc = 0x21F79Cu;
    // 0x21f79c: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21f79cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21f7a0:
    // 0x21f7a0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F7A0u;
    SET_GPR_U32(ctx, 31, 0x21F7A8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F7A0u, 0x21F7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F7A8u;
label_21f7a8:
    // 0x21f7a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f7ac: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F7ACu;
    {
        const bool branch_taken_0x21f7ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f7ac) {
            ctx->pc = 0x21F7BCu;
            goto label_21f7bc;
        }
    }
    ctx->pc = 0x21F7B4u;
    // 0x21f7b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21F7B4u;
    {
        const bool branch_taken_0x21f7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F7B4u;
        // 0x21f7b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f7b4) {
            ctx->pc = 0x21F7D0u;
            goto label_21f7d0;
        }
    }
    ctx->pc = 0x21F7BCu;
label_21f7bc:
    // 0x21f7bc: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F7BCu;
    {
        const bool branch_taken_0x21f7bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f7bc) {
            ctx->pc = 0x21F7C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F7BCu;
            // 0x21f7c0: 0x92020002  lbu         $v0, 0x2($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F7CCu;
            goto label_21f7cc;
        }
    }
    ctx->pc = 0x21F7C4u;
    // 0x21f7c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21F7C4u;
    {
        const bool branch_taken_0x21f7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F7C4u;
        // 0x21f7c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f7c4) {
            ctx->pc = 0x21F7D0u;
            goto label_21f7d0;
        }
    }
    ctx->pc = 0x21F7CCu;
label_21f7cc:
    // 0x21f7cc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x21f7ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_21f7d0:
    // 0x21f7d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21f7d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f7d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f7d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f7d8: 0x3e00008  jr          $ra
    ctx->pc = 0x21F7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F7D8u;
        // 0x21f7dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F7D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F7E0u;
label_21f7e0:
    // 0x21f7e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21f7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21f7e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21f7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21f7e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21f7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21f7ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21f7ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f7f0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F7F0u;
    SET_GPR_U32(ctx, 31, 0x21F7F8u);
    ctx->pc = 0x21F7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F7F0u;
    // 0x21f7f4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F7F0u, 0x21F7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F7F8u;
label_21f7f8:
    // 0x21f7f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f7fc: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F7FCu;
    {
        const bool branch_taken_0x21f7fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f7fc) {
            ctx->pc = 0x21F800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F7FCu;
            // 0x21f800: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F80Cu;
            goto label_21f80c;
        }
    }
    ctx->pc = 0x21F804u;
    // 0x21f804: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F804u;
    {
        const bool branch_taken_0x21f804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F804u;
        // 0x21f808: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f804) {
            ctx->pc = 0x21F818u;
            goto label_21f818;
        }
    }
    ctx->pc = 0x21F80Cu;
label_21f80c:
    // 0x21f80c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21F80Cu;
    {
        const bool branch_taken_0x21f80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f80c) {
            ctx->pc = 0x21F810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F80Cu;
            // 0x21f810: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F818u;
            goto label_21f818;
        }
    }
    ctx->pc = 0x21F814u;
    // 0x21f814: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21f814u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21f818:
    // 0x21f818: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F818u;
    SET_GPR_U32(ctx, 31, 0x21F820u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F818u, 0x21F820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F820u;
label_21f820:
    // 0x21f820: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f824: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21F824u;
    {
        const bool branch_taken_0x21f824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21f824) {
            ctx->pc = 0x21F84Cu;
            goto label_21f84c;
        }
    }
    ctx->pc = 0x21F82Cu;
    // 0x21f82c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21F82Cu;
    {
        const bool branch_taken_0x21f82c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f82c) {
            ctx->pc = 0x21F84Cu;
            goto label_21f84c;
        }
    }
    ctx->pc = 0x21F834u;
    // 0x21f834: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x21f834u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x21f838: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x21f838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x21f83c: 0x32240001  andi        $a0, $s1, 0x1
    ctx->pc = 0x21f83cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x21f840: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21f840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21f844: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21f844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21f848: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x21f848u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
label_21f84c:
    // 0x21f84c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21f84cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21f850: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21f850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f854: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f854u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f858: 0x3e00008  jr          $ra
    ctx->pc = 0x21F858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F858u;
        // 0x21f85c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F860u;
label_21f860:
    // 0x21f860: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21f860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21f864: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21f864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21f868: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F868u;
    SET_GPR_U32(ctx, 31, 0x21F870u);
    ctx->pc = 0x21F86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F868u;
    // 0x21f86c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F868u, 0x21F870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F870u;
label_21f870:
    // 0x21f870: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f874: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F874u;
    {
        const bool branch_taken_0x21f874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f874) {
            ctx->pc = 0x21F878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F874u;
            // 0x21f878: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F884u;
            goto label_21f884;
        }
    }
    ctx->pc = 0x21F87Cu;
    // 0x21f87c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F87Cu;
    {
        const bool branch_taken_0x21f87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F87Cu;
        // 0x21f880: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f87c) {
            ctx->pc = 0x21F890u;
            goto label_21f890;
        }
    }
    ctx->pc = 0x21F884u;
label_21f884:
    // 0x21f884: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21F884u;
    {
        const bool branch_taken_0x21f884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f884) {
            ctx->pc = 0x21F888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F884u;
            // 0x21f888: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F890u;
            goto label_21f890;
        }
    }
    ctx->pc = 0x21F88Cu;
    // 0x21f88c: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21f88cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21f890:
    // 0x21f890: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F890u;
    SET_GPR_U32(ctx, 31, 0x21F898u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F890u, 0x21F898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F898u;
label_21f898:
    // 0x21f898: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f89c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F89Cu;
    {
        const bool branch_taken_0x21f89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f89c) {
            ctx->pc = 0x21F8ACu;
            goto label_21f8ac;
        }
    }
    ctx->pc = 0x21F8A4u;
    // 0x21f8a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21F8A4u;
    {
        const bool branch_taken_0x21f8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F8A4u;
        // 0x21f8a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f8a4) {
            ctx->pc = 0x21F8C4u;
            goto label_21f8c4;
        }
    }
    ctx->pc = 0x21F8ACu;
label_21f8ac:
    // 0x21f8ac: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F8ACu;
    {
        const bool branch_taken_0x21f8ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f8ac) {
            ctx->pc = 0x21F8B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F8ACu;
            // 0x21f8b0: 0x92020001  lbu         $v0, 0x1($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F8BCu;
            goto label_21f8bc;
        }
    }
    ctx->pc = 0x21F8B4u;
    // 0x21f8b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21F8B4u;
    {
        const bool branch_taken_0x21f8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F8B4u;
        // 0x21f8b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f8b4) {
            ctx->pc = 0x21F8C4u;
            goto label_21f8c4;
        }
    }
    ctx->pc = 0x21F8BCu;
label_21f8bc:
    // 0x21f8bc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x21f8bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x21f8c0: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x21f8c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
label_21f8c4:
    // 0x21f8c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21f8c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f8c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f8c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f8cc: 0x3e00008  jr          $ra
    ctx->pc = 0x21F8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F8CCu;
        // 0x21f8d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F8CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F8D4u;
    // 0x21f8d4: 0x0  nop
    ctx->pc = 0x21f8d4u;
    // NOP
    // 0x21f8d8: 0x0  nop
    ctx->pc = 0x21f8d8u;
    // NOP
    // 0x21f8dc: 0x0  nop
    ctx->pc = 0x21f8dcu;
    // NOP
    // 0x21f8e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21f8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21f8e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21f8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21f8e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21f8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21f8ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21f8ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f8f0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F8F0u;
    SET_GPR_U32(ctx, 31, 0x21F8F8u);
    ctx->pc = 0x21F8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F8F0u;
    // 0x21f8f4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F8F0u, 0x21F8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F8F8u;
label_21f8f8:
    // 0x21f8f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f8fc: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F8FCu;
    {
        const bool branch_taken_0x21f8fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f8fc) {
            ctx->pc = 0x21F900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F8FCu;
            // 0x21f900: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F90Cu;
            goto label_21f90c;
        }
    }
    ctx->pc = 0x21F904u;
    // 0x21f904: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F904u;
    {
        const bool branch_taken_0x21f904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F904u;
        // 0x21f908: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f904) {
            ctx->pc = 0x21F918u;
            goto label_21f918;
        }
    }
    ctx->pc = 0x21F90Cu;
label_21f90c:
    // 0x21f90c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21F90Cu;
    {
        const bool branch_taken_0x21f90c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f90c) {
            ctx->pc = 0x21F910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F90Cu;
            // 0x21f910: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F918u;
            goto label_21f918;
        }
    }
    ctx->pc = 0x21F914u;
    // 0x21f914: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21f914u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21f918:
    // 0x21f918: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F918u;
    SET_GPR_U32(ctx, 31, 0x21F920u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F918u, 0x21F920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F920u;
label_21f920:
    // 0x21f920: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f924: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21F924u;
    {
        const bool branch_taken_0x21f924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21f924) {
            ctx->pc = 0x21F950u;
            goto label_21f950;
        }
    }
    ctx->pc = 0x21F92Cu;
    // 0x21f92c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21F92Cu;
    {
        const bool branch_taken_0x21f92c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f92c) {
            ctx->pc = 0x21F950u;
            goto label_21f950;
        }
    }
    ctx->pc = 0x21F934u;
    // 0x21f934: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x21f934u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x21f938: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x21f938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x21f93c: 0x321c0  sll         $a0, $v1, 7
    ctx->pc = 0x21f93cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x21f940: 0x2403ff7f  addiu       $v1, $zero, -0x81
    ctx->pc = 0x21f940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x21f944: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21f944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21f948: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21f948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21f94c: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x21f94cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_21f950:
    // 0x21f950: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21f950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21f954: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21f954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f958: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f95c: 0x3e00008  jr          $ra
    ctx->pc = 0x21F95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F95Cu;
        // 0x21f960: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F95Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F964u;
    // 0x21f964: 0x0  nop
    ctx->pc = 0x21f964u;
    // NOP
    // 0x21f968: 0x0  nop
    ctx->pc = 0x21f968u;
    // NOP
    // 0x21f96c: 0x0  nop
    ctx->pc = 0x21f96cu;
    // NOP
    // 0x21f970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21f970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21f974: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21f974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21f978: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F978u;
    SET_GPR_U32(ctx, 31, 0x21F980u);
    ctx->pc = 0x21F97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F978u;
    // 0x21f97c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F978u, 0x21F980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F980u;
label_21f980:
    // 0x21f980: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f984: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F984u;
    {
        const bool branch_taken_0x21f984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f984) {
            ctx->pc = 0x21F988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F984u;
            // 0x21f988: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F994u;
            goto label_21f994;
        }
    }
    ctx->pc = 0x21F98Cu;
    // 0x21f98c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F98Cu;
    {
        const bool branch_taken_0x21f98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F98Cu;
        // 0x21f990: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f98c) {
            ctx->pc = 0x21F9A0u;
            goto label_21f9a0;
        }
    }
    ctx->pc = 0x21F994u;
label_21f994:
    // 0x21f994: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21F994u;
    {
        const bool branch_taken_0x21f994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f994) {
            ctx->pc = 0x21F998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F994u;
            // 0x21f998: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F9A0u;
            goto label_21f9a0;
        }
    }
    ctx->pc = 0x21F99Cu;
    // 0x21f99c: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21f99cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21f9a0:
    // 0x21f9a0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F9A0u;
    SET_GPR_U32(ctx, 31, 0x21F9A8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F9A0u, 0x21F9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F9A8u;
label_21f9a8:
    // 0x21f9a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f9ac: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F9ACu;
    {
        const bool branch_taken_0x21f9ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f9ac) {
            ctx->pc = 0x21F9BCu;
            goto label_21f9bc;
        }
    }
    ctx->pc = 0x21F9B4u;
    // 0x21f9b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21F9B4u;
    {
        const bool branch_taken_0x21f9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F9B4u;
        // 0x21f9b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f9b4) {
            ctx->pc = 0x21F9D4u;
            goto label_21f9d4;
        }
    }
    ctx->pc = 0x21F9BCu;
label_21f9bc:
    // 0x21f9bc: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F9BCu;
    {
        const bool branch_taken_0x21f9bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f9bc) {
            ctx->pc = 0x21F9C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F9BCu;
            // 0x21f9c0: 0x92020001  lbu         $v0, 0x1($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F9CCu;
            goto label_21f9cc;
        }
    }
    ctx->pc = 0x21F9C4u;
    // 0x21f9c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21F9C4u;
    {
        const bool branch_taken_0x21f9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F9C4u;
        // 0x21f9c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f9c4) {
            ctx->pc = 0x21F9D4u;
            goto label_21f9d4;
        }
    }
    ctx->pc = 0x21F9CCu;
label_21f9cc:
    // 0x21f9cc: 0x2167c  dsll32      $v0, $v0, 25
    ctx->pc = 0x21f9ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 25));
    // 0x21f9d0: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x21f9d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
label_21f9d4:
    // 0x21f9d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21f9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f9d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f9d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x21F9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F9DCu;
        // 0x21f9e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F9E4u;
    // 0x21f9e4: 0x0  nop
    ctx->pc = 0x21f9e4u;
    // NOP
    // 0x21f9e8: 0x0  nop
    ctx->pc = 0x21f9e8u;
    // NOP
    // 0x21f9ec: 0x0  nop
    ctx->pc = 0x21f9ecu;
    // NOP
    // 0x21f9f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21f9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21f9f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21f9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21f9f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21f9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21f9fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21f9fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fa00: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FA00u;
    SET_GPR_U32(ctx, 31, 0x21FA08u);
    ctx->pc = 0x21FA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FA00u;
    // 0x21fa04: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FA00u, 0x21FA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FA08u;
label_21fa08:
    // 0x21fa08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fa08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fa0c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FA0Cu;
    {
        const bool branch_taken_0x21fa0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21fa0c) {
            ctx->pc = 0x21FA10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FA0Cu;
            // 0x21fa10: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FA1Cu;
            goto label_21fa1c;
        }
    }
    ctx->pc = 0x21FA14u;
    // 0x21fa14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21FA14u;
    {
        const bool branch_taken_0x21fa14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FA14u;
        // 0x21fa18: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fa14) {
            ctx->pc = 0x21FA28u;
            goto label_21fa28;
        }
    }
    ctx->pc = 0x21FA1Cu;
label_21fa1c:
    // 0x21fa1c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21FA1Cu;
    {
        const bool branch_taken_0x21fa1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fa1c) {
            ctx->pc = 0x21FA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FA1Cu;
            // 0x21fa20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FA28u;
            goto label_21fa28;
        }
    }
    ctx->pc = 0x21FA24u;
    // 0x21fa24: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21fa24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21fa28:
    // 0x21fa28: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FA28u;
    SET_GPR_U32(ctx, 31, 0x21FA30u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FA28u, 0x21FA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FA30u;
label_21fa30:
    // 0x21fa30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fa30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fa34: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21FA34u;
    {
        const bool branch_taken_0x21fa34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21fa34) {
            ctx->pc = 0x21FA60u;
            goto label_21fa60;
        }
    }
    ctx->pc = 0x21FA3Cu;
    // 0x21fa3c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21FA3Cu;
    {
        const bool branch_taken_0x21fa3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fa3c) {
            ctx->pc = 0x21FA60u;
            goto label_21fa60;
        }
    }
    ctx->pc = 0x21FA44u;
    // 0x21fa44: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x21fa44u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x21fa48: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x21fa48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x21fa4c: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x21fa4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x21fa50: 0x2403ffbf  addiu       $v1, $zero, -0x41
    ctx->pc = 0x21fa50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x21fa54: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21fa54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21fa58: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21fa58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21fa5c: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x21fa5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_21fa60:
    // 0x21fa60: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21fa60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21fa64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21fa64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21fa68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21fa68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21fa6c: 0x3e00008  jr          $ra
    ctx->pc = 0x21FA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21FA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FA6Cu;
        // 0x21fa70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FA74u;
    // 0x21fa74: 0x0  nop
    ctx->pc = 0x21fa74u;
    // NOP
    // 0x21fa78: 0x0  nop
    ctx->pc = 0x21fa78u;
    // NOP
    // 0x21fa7c: 0x0  nop
    ctx->pc = 0x21fa7cu;
    // NOP
    // 0x21fa80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21fa80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21fa84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21fa84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21fa88: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FA88u;
    SET_GPR_U32(ctx, 31, 0x21FA90u);
    ctx->pc = 0x21FA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FA88u;
    // 0x21fa8c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FA88u, 0x21FA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FA90u;
label_21fa90:
    // 0x21fa90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fa90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fa94: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FA94u;
    {
        const bool branch_taken_0x21fa94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21fa94) {
            ctx->pc = 0x21FA98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FA94u;
            // 0x21fa98: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FAA4u;
            goto label_21faa4;
        }
    }
    ctx->pc = 0x21FA9Cu;
    // 0x21fa9c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21FA9Cu;
    {
        const bool branch_taken_0x21fa9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FA9Cu;
        // 0x21faa0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fa9c) {
            ctx->pc = 0x21FAB0u;
            goto label_21fab0;
        }
    }
    ctx->pc = 0x21FAA4u;
label_21faa4:
    // 0x21faa4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21FAA4u;
    {
        const bool branch_taken_0x21faa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21faa4) {
            ctx->pc = 0x21FAA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FAA4u;
            // 0x21faa8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FAB0u;
            goto label_21fab0;
        }
    }
    ctx->pc = 0x21FAACu;
    // 0x21faac: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21faacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21fab0:
    // 0x21fab0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FAB0u;
    SET_GPR_U32(ctx, 31, 0x21FAB8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FAB0u, 0x21FAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FAB8u;
label_21fab8:
    // 0x21fab8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fabc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FABCu;
    {
        const bool branch_taken_0x21fabc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21fabc) {
            ctx->pc = 0x21FACCu;
            goto label_21facc;
        }
    }
    ctx->pc = 0x21FAC4u;
    // 0x21fac4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21FAC4u;
    {
        const bool branch_taken_0x21fac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FAC4u;
        // 0x21fac8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fac4) {
            ctx->pc = 0x21FAE4u;
            goto label_21fae4;
        }
    }
    ctx->pc = 0x21FACCu;
label_21facc:
    // 0x21facc: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FACCu;
    {
        const bool branch_taken_0x21facc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21facc) {
            ctx->pc = 0x21FAD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FACCu;
            // 0x21fad0: 0x92020001  lbu         $v0, 0x1($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FADCu;
            goto label_21fadc;
        }
    }
    ctx->pc = 0x21FAD4u;
    // 0x21fad4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21FAD4u;
    {
        const bool branch_taken_0x21fad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FAD4u;
        // 0x21fad8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fad4) {
            ctx->pc = 0x21FAE4u;
            goto label_21fae4;
        }
    }
    ctx->pc = 0x21FADCu;
label_21fadc:
    // 0x21fadc: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x21fadcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x21fae0: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x21fae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
label_21fae4:
    // 0x21fae4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21fae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21fae8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21fae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21faec: 0x3e00008  jr          $ra
    ctx->pc = 0x21FAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21FAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FAECu;
        // 0x21faf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FAF4u;
    // 0x21faf4: 0x0  nop
    ctx->pc = 0x21faf4u;
    // NOP
    // 0x21faf8: 0x0  nop
    ctx->pc = 0x21faf8u;
    // NOP
    // 0x21fafc: 0x0  nop
    ctx->pc = 0x21fafcu;
    // NOP
    // 0x21fb00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21fb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21fb04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21fb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21fb08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21fb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21fb0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21fb0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fb10: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FB10u;
    SET_GPR_U32(ctx, 31, 0x21FB18u);
    ctx->pc = 0x21FB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FB10u;
    // 0x21fb14: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FB10u, 0x21FB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FB18u;
label_21fb18:
    // 0x21fb18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fb1c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FB1Cu;
    {
        const bool branch_taken_0x21fb1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21fb1c) {
            ctx->pc = 0x21FB20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FB1Cu;
            // 0x21fb20: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FB2Cu;
            goto label_21fb2c;
        }
    }
    ctx->pc = 0x21FB24u;
    // 0x21fb24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21FB24u;
    {
        const bool branch_taken_0x21fb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FB24u;
        // 0x21fb28: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fb24) {
            ctx->pc = 0x21FB38u;
            goto label_21fb38;
        }
    }
    ctx->pc = 0x21FB2Cu;
label_21fb2c:
    // 0x21fb2c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21FB2Cu;
    {
        const bool branch_taken_0x21fb2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fb2c) {
            ctx->pc = 0x21FB30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FB2Cu;
            // 0x21fb30: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FB38u;
            goto label_21fb38;
        }
    }
    ctx->pc = 0x21FB34u;
    // 0x21fb34: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21fb34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21fb38:
    // 0x21fb38: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FB38u;
    SET_GPR_U32(ctx, 31, 0x21FB40u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FB38u, 0x21FB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FB40u;
label_21fb40:
    // 0x21fb40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fb40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fb44: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21FB44u;
    {
        const bool branch_taken_0x21fb44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21fb44) {
            ctx->pc = 0x21FB70u;
            goto label_21fb70;
        }
    }
    ctx->pc = 0x21FB4Cu;
    // 0x21fb4c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21FB4Cu;
    {
        const bool branch_taken_0x21fb4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fb4c) {
            ctx->pc = 0x21FB70u;
            goto label_21fb70;
        }
    }
    ctx->pc = 0x21FB54u;
    // 0x21fb54: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x21fb54u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x21fb58: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x21fb58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x21fb5c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x21fb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x21fb60: 0x2403ffdf  addiu       $v1, $zero, -0x21
    ctx->pc = 0x21fb60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x21fb64: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21fb64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21fb68: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21fb68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21fb6c: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x21fb6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_21fb70:
    // 0x21fb70: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21fb70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21fb74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21fb74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21fb78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21fb78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21fb7c: 0x3e00008  jr          $ra
    ctx->pc = 0x21FB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21FB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FB7Cu;
        // 0x21fb80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FB84u;
    // 0x21fb84: 0x0  nop
    ctx->pc = 0x21fb84u;
    // NOP
    // 0x21fb88: 0x0  nop
    ctx->pc = 0x21fb88u;
    // NOP
    // 0x21fb8c: 0x0  nop
    ctx->pc = 0x21fb8cu;
    // NOP
    // 0x21fb90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21fb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21fb94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21fb94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21fb98: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FB98u;
    SET_GPR_U32(ctx, 31, 0x21FBA0u);
    ctx->pc = 0x21FB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FB98u;
    // 0x21fb9c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FB98u, 0x21FBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FBA0u;
label_21fba0:
    // 0x21fba0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fba4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FBA4u;
    {
        const bool branch_taken_0x21fba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21fba4) {
            ctx->pc = 0x21FBA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FBA4u;
            // 0x21fba8: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FBB4u;
            goto label_21fbb4;
        }
    }
    ctx->pc = 0x21FBACu;
    // 0x21fbac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21FBACu;
    {
        const bool branch_taken_0x21fbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FBACu;
        // 0x21fbb0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fbac) {
            ctx->pc = 0x21FBC0u;
            goto label_21fbc0;
        }
    }
    ctx->pc = 0x21FBB4u;
label_21fbb4:
    // 0x21fbb4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21FBB4u;
    {
        const bool branch_taken_0x21fbb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fbb4) {
            ctx->pc = 0x21FBB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FBB4u;
            // 0x21fbb8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FBC0u;
            goto label_21fbc0;
        }
    }
    ctx->pc = 0x21FBBCu;
    // 0x21fbbc: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21fbbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21fbc0:
    // 0x21fbc0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FBC0u;
    SET_GPR_U32(ctx, 31, 0x21FBC8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FBC0u, 0x21FBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FBC8u;
label_21fbc8:
    // 0x21fbc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fbcc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FBCCu;
    {
        const bool branch_taken_0x21fbcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21fbcc) {
            ctx->pc = 0x21FBDCu;
            goto label_21fbdc;
        }
    }
    ctx->pc = 0x21FBD4u;
    // 0x21fbd4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21FBD4u;
    {
        const bool branch_taken_0x21fbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FBD4u;
        // 0x21fbd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fbd4) {
            ctx->pc = 0x21FBF4u;
            goto label_21fbf4;
        }
    }
    ctx->pc = 0x21FBDCu;
label_21fbdc:
    // 0x21fbdc: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FBDCu;
    {
        const bool branch_taken_0x21fbdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21fbdc) {
            ctx->pc = 0x21FBE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FBDCu;
            // 0x21fbe0: 0x92020001  lbu         $v0, 0x1($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FBECu;
            goto label_21fbec;
        }
    }
    ctx->pc = 0x21FBE4u;
    // 0x21fbe4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21FBE4u;
    {
        const bool branch_taken_0x21fbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FBE4u;
        // 0x21fbe8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fbe4) {
            ctx->pc = 0x21FBF4u;
            goto label_21fbf4;
        }
    }
    ctx->pc = 0x21FBECu;
label_21fbec:
    // 0x21fbec: 0x216fc  dsll32      $v0, $v0, 27
    ctx->pc = 0x21fbecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 27));
    // 0x21fbf0: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x21fbf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
label_21fbf4:
    // 0x21fbf4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21fbf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21fbf8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21fbf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21fbfc: 0x3e00008  jr          $ra
    ctx->pc = 0x21FBFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21FC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FBFCu;
        // 0x21fc00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FBFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FC04u;
    // 0x21fc04: 0x0  nop
    ctx->pc = 0x21fc04u;
    // NOP
    // 0x21fc08: 0x0  nop
    ctx->pc = 0x21fc08u;
    // NOP
    // 0x21fc0c: 0x0  nop
    ctx->pc = 0x21fc0cu;
    // NOP
    // 0x21fc10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21fc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21fc14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21fc14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21fc18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21fc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21fc1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21fc1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fc20: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FC20u;
    SET_GPR_U32(ctx, 31, 0x21FC28u);
    ctx->pc = 0x21FC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FC20u;
    // 0x21fc24: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FC20u, 0x21FC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FC28u;
label_21fc28:
    // 0x21fc28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fc2c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FC2Cu;
    {
        const bool branch_taken_0x21fc2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21fc2c) {
            ctx->pc = 0x21FC30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FC2Cu;
            // 0x21fc30: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FC3Cu;
            goto label_21fc3c;
        }
    }
    ctx->pc = 0x21FC34u;
    // 0x21fc34: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21FC34u;
    {
        const bool branch_taken_0x21fc34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FC34u;
        // 0x21fc38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fc34) {
            ctx->pc = 0x21FC48u;
            goto label_21fc48;
        }
    }
    ctx->pc = 0x21FC3Cu;
label_21fc3c:
    // 0x21fc3c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21FC3Cu;
    {
        const bool branch_taken_0x21fc3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fc3c) {
            ctx->pc = 0x21FC40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FC3Cu;
            // 0x21fc40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FC48u;
            goto label_21fc48;
        }
    }
    ctx->pc = 0x21FC44u;
    // 0x21fc44: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21fc44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21fc48:
    // 0x21fc48: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FC48u;
    SET_GPR_U32(ctx, 31, 0x21FC50u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FC48u, 0x21FC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FC50u;
label_21fc50:
    // 0x21fc50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fc50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fc54: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21FC54u;
    {
        const bool branch_taken_0x21fc54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21fc54) {
            ctx->pc = 0x21FC80u;
            goto label_21fc80;
        }
    }
    ctx->pc = 0x21FC5Cu;
    // 0x21fc5c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21FC5Cu;
    {
        const bool branch_taken_0x21fc5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fc5c) {
            ctx->pc = 0x21FC80u;
            goto label_21fc80;
        }
    }
    ctx->pc = 0x21FC64u;
    // 0x21fc64: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x21fc64u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x21fc68: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x21fc68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x21fc6c: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x21fc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x21fc70: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x21fc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x21fc74: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21fc74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21fc78: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21fc78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21fc7c: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x21fc7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_21fc80:
    // 0x21fc80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21fc80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21fc84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21fc84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21fc88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21fc88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21fc8c: 0x3e00008  jr          $ra
    ctx->pc = 0x21FC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21FC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FC8Cu;
        // 0x21fc90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FC8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FC94u;
    // 0x21fc94: 0x0  nop
    ctx->pc = 0x21fc94u;
    // NOP
    // 0x21fc98: 0x0  nop
    ctx->pc = 0x21fc98u;
    // NOP
    // 0x21fc9c: 0x0  nop
    ctx->pc = 0x21fc9cu;
    // NOP
    // 0x21fca0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21fca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21fca4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21fca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21fca8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FCA8u;
    SET_GPR_U32(ctx, 31, 0x21FCB0u);
    ctx->pc = 0x21FCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FCA8u;
    // 0x21fcac: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FCA8u, 0x21FCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FCB0u;
label_21fcb0:
    // 0x21fcb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fcb4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FCB4u;
    {
        const bool branch_taken_0x21fcb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21fcb4) {
            ctx->pc = 0x21FCB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FCB4u;
            // 0x21fcb8: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FCC4u;
            goto label_21fcc4;
        }
    }
    ctx->pc = 0x21FCBCu;
    // 0x21fcbc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21FCBCu;
    {
        const bool branch_taken_0x21fcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FCBCu;
        // 0x21fcc0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fcbc) {
            ctx->pc = 0x21FCD0u;
            goto label_21fcd0;
        }
    }
    ctx->pc = 0x21FCC4u;
label_21fcc4:
    // 0x21fcc4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21FCC4u;
    {
        const bool branch_taken_0x21fcc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fcc4) {
            ctx->pc = 0x21FCC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FCC4u;
            // 0x21fcc8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FCD0u;
            goto label_21fcd0;
        }
    }
    ctx->pc = 0x21FCCCu;
    // 0x21fccc: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21fcccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21fcd0:
    // 0x21fcd0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FCD0u;
    SET_GPR_U32(ctx, 31, 0x21FCD8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FCD0u, 0x21FCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FCD8u;
label_21fcd8:
    // 0x21fcd8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fcdc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FCDCu;
    {
        const bool branch_taken_0x21fcdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21fcdc) {
            ctx->pc = 0x21FCECu;
            goto label_21fcec;
        }
    }
    ctx->pc = 0x21FCE4u;
    // 0x21fce4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21FCE4u;
    {
        const bool branch_taken_0x21fce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FCE4u;
        // 0x21fce8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fce4) {
            ctx->pc = 0x21FD04u;
            goto label_21fd04;
        }
    }
    ctx->pc = 0x21FCECu;
label_21fcec:
    // 0x21fcec: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FCECu;
    {
        const bool branch_taken_0x21fcec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21fcec) {
            ctx->pc = 0x21FCF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FCECu;
            // 0x21fcf0: 0x92020001  lbu         $v0, 0x1($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FCFCu;
            goto label_21fcfc;
        }
    }
    ctx->pc = 0x21FCF4u;
    // 0x21fcf4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21FCF4u;
    {
        const bool branch_taken_0x21fcf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FCF4u;
        // 0x21fcf8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fcf4) {
            ctx->pc = 0x21FD04u;
            goto label_21fd04;
        }
    }
    ctx->pc = 0x21FCFCu;
label_21fcfc:
    // 0x21fcfc: 0x2173c  dsll32      $v0, $v0, 28
    ctx->pc = 0x21fcfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 28));
    // 0x21fd00: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x21fd00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
label_21fd04:
    // 0x21fd04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21fd04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21fd08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21fd08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21fd0c: 0x3e00008  jr          $ra
    ctx->pc = 0x21FD0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21FD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FD0Cu;
        // 0x21fd10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FD0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FD14u;
    // 0x21fd14: 0x0  nop
    ctx->pc = 0x21fd14u;
    // NOP
    // 0x21fd18: 0x0  nop
    ctx->pc = 0x21fd18u;
    // NOP
    // 0x21fd1c: 0x0  nop
    ctx->pc = 0x21fd1cu;
    // NOP
    // 0x21fd20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21fd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21fd24: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21fd24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21fd28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21fd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21fd2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21fd2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fd30: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FD30u;
    SET_GPR_U32(ctx, 31, 0x21FD38u);
    ctx->pc = 0x21FD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FD30u;
    // 0x21fd34: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FD30u, 0x21FD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FD38u;
label_21fd38:
    // 0x21fd38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fd38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fd3c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FD3Cu;
    {
        const bool branch_taken_0x21fd3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21fd3c) {
            ctx->pc = 0x21FD40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FD3Cu;
            // 0x21fd40: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FD4Cu;
            goto label_21fd4c;
        }
    }
    ctx->pc = 0x21FD44u;
    // 0x21fd44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21FD44u;
    {
        const bool branch_taken_0x21fd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FD44u;
        // 0x21fd48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fd44) {
            ctx->pc = 0x21FD58u;
            goto label_21fd58;
        }
    }
    ctx->pc = 0x21FD4Cu;
label_21fd4c:
    // 0x21fd4c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21FD4Cu;
    {
        const bool branch_taken_0x21fd4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fd4c) {
            ctx->pc = 0x21FD50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FD4Cu;
            // 0x21fd50: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FD58u;
            goto label_21fd58;
        }
    }
    ctx->pc = 0x21FD54u;
    // 0x21fd54: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21fd54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21fd58:
    // 0x21fd58: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FD58u;
    SET_GPR_U32(ctx, 31, 0x21FD60u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FD58u, 0x21FD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FD60u;
label_21fd60:
    // 0x21fd60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fd60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fd64: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21FD64u;
    {
        const bool branch_taken_0x21fd64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21fd64) {
            ctx->pc = 0x21FD90u;
            goto label_21fd90;
        }
    }
    ctx->pc = 0x21FD6Cu;
    // 0x21fd6c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21FD6Cu;
    {
        const bool branch_taken_0x21fd6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fd6c) {
            ctx->pc = 0x21FD90u;
            goto label_21fd90;
        }
    }
    ctx->pc = 0x21FD74u;
    // 0x21fd74: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x21fd74u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x21fd78: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x21fd78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x21fd7c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x21fd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21fd80: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x21fd80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x21fd84: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21fd84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21fd88: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21fd88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21fd8c: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x21fd8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_21fd90:
    // 0x21fd90: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21fd90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21fd94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21fd94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21fd98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21fd98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21fd9c: 0x3e00008  jr          $ra
    ctx->pc = 0x21FD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21FDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FD9Cu;
        // 0x21fda0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FDA4u;
    // 0x21fda4: 0x0  nop
    ctx->pc = 0x21fda4u;
    // NOP
    // 0x21fda8: 0x0  nop
    ctx->pc = 0x21fda8u;
    // NOP
    // 0x21fdac: 0x0  nop
    ctx->pc = 0x21fdacu;
    // NOP
    // 0x21fdb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21fdb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21fdb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21fdb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21fdb8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FDB8u;
    SET_GPR_U32(ctx, 31, 0x21FDC0u);
    ctx->pc = 0x21FDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FDB8u;
    // 0x21fdbc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FDB8u, 0x21FDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FDC0u;
label_21fdc0:
    // 0x21fdc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fdc4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FDC4u;
    {
        const bool branch_taken_0x21fdc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21fdc4) {
            ctx->pc = 0x21FDC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FDC4u;
            // 0x21fdc8: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FDD4u;
            goto label_21fdd4;
        }
    }
    ctx->pc = 0x21FDCCu;
    // 0x21fdcc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21FDCCu;
    {
        const bool branch_taken_0x21fdcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FDCCu;
        // 0x21fdd0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fdcc) {
            ctx->pc = 0x21FDE0u;
            goto label_21fde0;
        }
    }
    ctx->pc = 0x21FDD4u;
label_21fdd4:
    // 0x21fdd4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21FDD4u;
    {
        const bool branch_taken_0x21fdd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fdd4) {
            ctx->pc = 0x21FDD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FDD4u;
            // 0x21fdd8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FDE0u;
            goto label_21fde0;
        }
    }
    ctx->pc = 0x21FDDCu;
    // 0x21fddc: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21fddcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21fde0:
    // 0x21fde0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FDE0u;
    SET_GPR_U32(ctx, 31, 0x21FDE8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FDE0u, 0x21FDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FDE8u;
label_21fde8:
    // 0x21fde8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fde8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fdec: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FDECu;
    {
        const bool branch_taken_0x21fdec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21fdec) {
            ctx->pc = 0x21FDFCu;
            goto label_21fdfc;
        }
    }
    ctx->pc = 0x21FDF4u;
    // 0x21fdf4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21FDF4u;
    {
        const bool branch_taken_0x21fdf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FDF4u;
        // 0x21fdf8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fdf4) {
            ctx->pc = 0x21FE10u;
            goto label_21fe10;
        }
    }
    ctx->pc = 0x21FDFCu;
label_21fdfc:
    // 0x21fdfc: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FDFCu;
    {
        const bool branch_taken_0x21fdfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21fdfc) {
            ctx->pc = 0x21FE00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FDFCu;
            // 0x21fe00: 0x92020001  lbu         $v0, 0x1($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FE0Cu;
            goto label_21fe0c;
        }
    }
    ctx->pc = 0x21FE04u;
    // 0x21fe04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21FE04u;
    {
        const bool branch_taken_0x21fe04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FE04u;
        // 0x21fe08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fe04) {
            ctx->pc = 0x21FE10u;
            goto label_21fe10;
        }
    }
    ctx->pc = 0x21FE0Cu;
label_21fe0c:
    // 0x21fe0c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x21fe0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_21fe10:
    // 0x21fe10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21fe10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21fe14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21fe14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21fe18: 0x3e00008  jr          $ra
    ctx->pc = 0x21FE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FE18u;
        // 0x21fe1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FE20u;
label_21fe20:
    // 0x21fe20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21fe20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21fe24: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21fe24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21fe28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21fe28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21fe2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21fe2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fe30: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FE30u;
    SET_GPR_U32(ctx, 31, 0x21FE38u);
    ctx->pc = 0x21FE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FE30u;
    // 0x21fe34: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FE30u, 0x21FE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FE38u;
label_21fe38:
    // 0x21fe38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fe38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fe3c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FE3Cu;
    {
        const bool branch_taken_0x21fe3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21fe3c) {
            ctx->pc = 0x21FE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FE3Cu;
            // 0x21fe40: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FE4Cu;
            goto label_21fe4c;
        }
    }
    ctx->pc = 0x21FE44u;
    // 0x21fe44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21FE44u;
    {
        const bool branch_taken_0x21fe44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FE44u;
        // 0x21fe48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fe44) {
            ctx->pc = 0x21FE58u;
            goto label_21fe58;
        }
    }
    ctx->pc = 0x21FE4Cu;
label_21fe4c:
    // 0x21fe4c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21FE4Cu;
    {
        const bool branch_taken_0x21fe4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fe4c) {
            ctx->pc = 0x21FE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FE4Cu;
            // 0x21fe50: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FE58u;
            goto label_21fe58;
        }
    }
    ctx->pc = 0x21FE54u;
    // 0x21fe54: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21fe54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21fe58:
    // 0x21fe58: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FE58u;
    SET_GPR_U32(ctx, 31, 0x21FE60u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FE58u, 0x21FE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FE60u;
label_21fe60:
    // 0x21fe60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fe60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fe64: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21FE64u;
    {
        const bool branch_taken_0x21fe64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21fe64) {
            ctx->pc = 0x21FE8Cu;
            goto label_21fe8c;
        }
    }
    ctx->pc = 0x21FE6Cu;
    // 0x21fe6c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21FE6Cu;
    {
        const bool branch_taken_0x21fe6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fe6c) {
            ctx->pc = 0x21FE8Cu;
            goto label_21fe8c;
        }
    }
    ctx->pc = 0x21FE74u;
    // 0x21fe74: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x21fe74u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x21fe78: 0x2403fff8  addiu       $v1, $zero, -0x8
    ctx->pc = 0x21fe78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x21fe7c: 0x32240007  andi        $a0, $s1, 0x7
    ctx->pc = 0x21fe7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)7);
    // 0x21fe80: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21fe80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21fe84: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21fe84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21fe88: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x21fe88u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_21fe8c:
    // 0x21fe8c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21fe8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21fe90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21fe90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21fe94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21fe94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21fe98: 0x3e00008  jr          $ra
    ctx->pc = 0x21FE98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21FE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FE98u;
        // 0x21fe9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FE98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FEA0u;
label_21fea0:
    // 0x21fea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21fea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21fea4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21fea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21fea8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FEA8u;
    SET_GPR_U32(ctx, 31, 0x21FEB0u);
    ctx->pc = 0x21FEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FEA8u;
    // 0x21feac: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FEA8u, 0x21FEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FEB0u;
label_21feb0:
    // 0x21feb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21feb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21feb4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FEB4u;
    {
        const bool branch_taken_0x21feb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21feb4) {
            ctx->pc = 0x21FEB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FEB4u;
            // 0x21feb8: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FEC4u;
            goto label_21fec4;
        }
    }
    ctx->pc = 0x21FEBCu;
    // 0x21febc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21FEBCu;
    {
        const bool branch_taken_0x21febc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FEBCu;
        // 0x21fec0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21febc) {
            ctx->pc = 0x21FED0u;
            goto label_21fed0;
        }
    }
    ctx->pc = 0x21FEC4u;
label_21fec4:
    // 0x21fec4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21FEC4u;
    {
        const bool branch_taken_0x21fec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fec4) {
            ctx->pc = 0x21FEC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FEC4u;
            // 0x21fec8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FED0u;
            goto label_21fed0;
        }
    }
    ctx->pc = 0x21FECCu;
    // 0x21fecc: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21feccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21fed0:
    // 0x21fed0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FED0u;
    SET_GPR_U32(ctx, 31, 0x21FED8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FED0u, 0x21FED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FED8u;
label_21fed8:
    // 0x21fed8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21fed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21fedc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FEDCu;
    {
        const bool branch_taken_0x21fedc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21fedc) {
            ctx->pc = 0x21FEECu;
            goto label_21feec;
        }
    }
    ctx->pc = 0x21FEE4u;
    // 0x21fee4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21FEE4u;
    {
        const bool branch_taken_0x21fee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FEE4u;
        // 0x21fee8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21fee4) {
            ctx->pc = 0x21FEF8u;
            goto label_21fef8;
        }
    }
    ctx->pc = 0x21FEECu;
label_21feec:
    // 0x21feec: 0x56000002  bnel        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21FEECu;
    {
        const bool branch_taken_0x21feec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21feec) {
            ctx->pc = 0x21FEF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FEECu;
            // 0x21fef0: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FEF8u;
            goto label_21fef8;
        }
    }
    ctx->pc = 0x21FEF4u;
    // 0x21fef4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21fef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21fef8:
    // 0x21fef8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21fef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21fefc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21fefcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ff00: 0x3e00008  jr          $ra
    ctx->pc = 0x21FF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21FF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FF00u;
        // 0x21ff04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FF08u;
    // 0x21ff08: 0x0  nop
    ctx->pc = 0x21ff08u;
    // NOP
    // 0x21ff0c: 0x0  nop
    ctx->pc = 0x21ff0cu;
    // NOP
    // 0x21ff10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21ff10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21ff14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21ff14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21ff18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21ff18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21ff1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21ff1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ff20: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FF20u;
    SET_GPR_U32(ctx, 31, 0x21FF28u);
    ctx->pc = 0x21FF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FF20u;
    // 0x21ff24: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FF20u, 0x21FF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FF28u;
label_21ff28:
    // 0x21ff28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ff28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ff2c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FF2Cu;
    {
        const bool branch_taken_0x21ff2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ff2c) {
            ctx->pc = 0x21FF30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FF2Cu;
            // 0x21ff30: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FF3Cu;
            goto label_21ff3c;
        }
    }
    ctx->pc = 0x21FF34u;
    // 0x21ff34: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21FF34u;
    {
        const bool branch_taken_0x21ff34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FF34u;
        // 0x21ff38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ff34) {
            ctx->pc = 0x21FF48u;
            goto label_21ff48;
        }
    }
    ctx->pc = 0x21FF3Cu;
label_21ff3c:
    // 0x21ff3c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21FF3Cu;
    {
        const bool branch_taken_0x21ff3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ff3c) {
            ctx->pc = 0x21FF40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FF3Cu;
            // 0x21ff40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FF48u;
            goto label_21ff48;
        }
    }
    ctx->pc = 0x21FF44u;
    // 0x21ff44: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21ff44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21ff48:
    // 0x21ff48: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FF48u;
    SET_GPR_U32(ctx, 31, 0x21FF50u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FF48u, 0x21FF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FF50u;
label_21ff50:
    // 0x21ff50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ff50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ff54: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21FF54u;
    {
        const bool branch_taken_0x21ff54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21ff54) {
            ctx->pc = 0x21FF68u;
            goto label_21ff68;
        }
    }
    ctx->pc = 0x21FF5Cu;
    // 0x21ff5c: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21FF5Cu;
    {
        const bool branch_taken_0x21ff5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ff5c) {
            ctx->pc = 0x21FF68u;
            goto label_21ff68;
        }
    }
    ctx->pc = 0x21FF64u;
    // 0x21ff64: 0xa2110000  sb          $s1, 0x0($s0)
    ctx->pc = 0x21ff64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 17));
label_21ff68:
    // 0x21ff68: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21ff68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21ff6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21ff6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ff70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21ff70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ff74: 0x3e00008  jr          $ra
    ctx->pc = 0x21FF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21FF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FF74u;
        // 0x21ff78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FF74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FF7Cu;
    // 0x21ff7c: 0x0  nop
    ctx->pc = 0x21ff7cu;
    // NOP
    // 0x21ff80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21ff80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21ff84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21ff84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21ff88: 0xc089954  jal         func_226550
    ctx->pc = 0x21FF88u;
    SET_GPR_U32(ctx, 31, 0x21FF90u);
    ctx->pc = 0x21FF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FF88u;
    // 0x21ff8c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x21FF88u, 0x21FF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FF90u;
label_21ff90:
    // 0x21ff90: 0xc08a010  jal         func_228040
    ctx->pc = 0x21FF90u;
    SET_GPR_U32(ctx, 31, 0x21FF98u);
    ctx->pc = 0x21FF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FF90u;
    // 0x21ff94: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21FF90u, 0x21FF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FF98u;
label_21ff98:
    // 0x21ff98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ff98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ff9c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FF9Cu;
    {
        const bool branch_taken_0x21ff9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ff9c) {
            ctx->pc = 0x21FFACu;
            goto label_21ffac;
        }
    }
    ctx->pc = 0x21FFA4u;
    // 0x21ffa4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21FFA4u;
    {
        const bool branch_taken_0x21ffa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FFA4u;
        // 0x21ffa8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ffa4) {
            ctx->pc = 0x21FFC4u;
            goto label_21ffc4;
        }
    }
    ctx->pc = 0x21FFACu;
label_21ffac:
    // 0x21ffac: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21FFACu;
    {
        const bool branch_taken_0x21ffac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ffac) {
            ctx->pc = 0x21FFB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21FFACu;
            // 0x21ffb0: 0x9202000c  lbu         $v0, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21FFBCu;
            goto label_21ffbc;
        }
    }
    ctx->pc = 0x21FFB4u;
    // 0x21ffb4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21FFB4u;
    {
        const bool branch_taken_0x21ffb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21FFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FFB4u;
        // 0x21ffb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ffb4) {
            ctx->pc = 0x21FFC4u;
            goto label_21ffc4;
        }
    }
    ctx->pc = 0x21FFBCu;
label_21ffbc:
    // 0x21ffbc: 0x2167c  dsll32      $v0, $v0, 25
    ctx->pc = 0x21ffbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 25));
    // 0x21ffc0: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x21ffc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
label_21ffc4:
    // 0x21ffc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21ffc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ffc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21ffc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ffcc: 0x3e00008  jr          $ra
    ctx->pc = 0x21FFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21FFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FFCCu;
        // 0x21ffd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FFCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FFD4u;
    // 0x21ffd4: 0x0  nop
    ctx->pc = 0x21ffd4u;
    // NOP
    // 0x21ffd8: 0x0  nop
    ctx->pc = 0x21ffd8u;
    // NOP
    // 0x21ffdc: 0x0  nop
    ctx->pc = 0x21ffdcu;
    // NOP
    ctx->pc = 0x21ffe0u;
}
